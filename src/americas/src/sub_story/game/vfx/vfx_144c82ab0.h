#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670e7e0 FD_SLOTS_class_1463cd890
struct class_14670e7e0_vtbl { FD_SLOTS_class_14670e7e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670e7e0_vtbl) == 392, "");
#define FD_FIELDS_class_14670e7e0 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16];
struct class_14670e7e0 { union { struct class_14670e7e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670e7e0 
#ifdef __cplusplus
struct class_14670e7e0 * deleting_dtor(uint32_t a2); uint64_t vf44(); void vf40(struct class_1463cd830 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670e7e0) == 200, "");

struct class_14670e7e0;

extern const uint8_t g_14670e7e0[];

struct class_14670e7e0 *sub_144c82ab0(uint64_t a1);
struct class_14670e7e0 *sub_144c82b20(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
