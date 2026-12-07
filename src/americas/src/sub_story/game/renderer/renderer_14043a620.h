#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#define s_14043a630_33 s_140082520_32
#define s_14526f7b0_2 s_14000b830_32

#define FD_SLOTS_class_1466d21b0 FD_SLOTS_class_1466d1700
struct class_1466d21b0_vtbl { FD_SLOTS_class_1466d21b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d21b0_vtbl) == 160, "");
#define FD_FIELDS_class_1466d21b0 FD_FIELDS_class_1466d1700 \
    uint8_t _pad_0x18[24];
struct class_1466d21b0 { union { struct class_1466d21b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d21b0 
#ifdef __cplusplus
struct class_1466d21b0 * ctor(void *a2); struct class_1466d21b0 * ctor_2(); struct class_1466d21b0 * deleting_dtor(uint32_t a2); uint64_t vf11(void *a2, struct s_14000b830_32 *a3); uint64_t vf13(void *a2, struct s_14213da20_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d21b0) == 48, "");
struct s_14043a630_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043a630_32) == 16, "");
#define s_14043a630_0 class_1466d21b0

struct class_1466d21b0;
struct s_14000b830_32;

uint64_t sub_14043a630(struct class_1466d21b0 *a1, void *a2, struct s_14526f7b0_2 *a3);

#ifdef __cplusplus
}
#endif
