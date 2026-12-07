#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1467043e0 FD_SLOTS_class_1463cd890
struct class_1467043e0_vtbl { FD_SLOTS_class_1467043e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467043e0_vtbl) == 392, "");
#define FD_FIELDS_class_1467043e0 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_1467043e0 { union { struct class_1467043e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467043e0 
#ifdef __cplusplus
struct class_1467043e0 * ctor(uint64_t a2); void vf40(struct class_1463cd830 *a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467043e0) == 160, "");

struct class_1467043e0;

extern const uint8_t g_1467043e0[];

uint64_t sub_144c6fe20(uint64_t a1);
struct class_1467043e0 *sub_144c6fe50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
