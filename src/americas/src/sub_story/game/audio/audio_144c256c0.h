#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670b4c0 FD_SLOTS_class_1463cd890
struct class_14670b4c0_vtbl { FD_SLOTS_class_14670b4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670b4c0_vtbl) == 392, "");
#define FD_FIELDS_class_14670b4c0 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4];
struct class_14670b4c0 { union { struct class_14670b4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670b4c0 
#ifdef __cplusplus
struct class_14670b4c0 * ctor(uint64_t a2); void vf40(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670b4c0) == 160, "");

struct class_14670b4c0;

extern const uint8_t g_14670b4c0[];

uint64_t sub_144c256c0(uint64_t a1);
struct class_14670b4c0 *sub_144c256f0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
