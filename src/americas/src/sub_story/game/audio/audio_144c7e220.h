#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670eee0 FD_SLOTS_class_1463cd890
struct class_14670eee0_vtbl { FD_SLOTS_class_14670eee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670eee0_vtbl) == 392, "");
#define FD_FIELDS_class_14670eee0 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint64_t f0xb8_64; \
    uint64_t f0xc0_64;
struct class_14670eee0 { union { struct class_14670eee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670eee0 
#ifdef __cplusplus
__regs_t vf44(); struct class_14670eee0 * deleting_dtor(uint32_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670eee0) == 200, "");

struct class_14670eee0;

extern const uint8_t g_14670eee0[];

struct class_14670eee0 *sub_144c7e220(uint64_t a1);
struct class_14670eee0 *sub_144c7e290(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
