#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_1407638d0_32 s_1400016d0_33
#define s_1407638d0_35 s_1400016d0_33
#define s_1407638d0_36 s_1400016d0_33
#define s_1407638d0_33 s_140001440_34

#define FD_SLOTS_class_146673230 FD_SLOTS_class_1463fa7c0
struct class_146673230_vtbl { FD_SLOTS_class_146673230 } __attribute__((packed));
_Static_assert(sizeof(struct class_146673230_vtbl) == 1056, "");
#define FD_SLOTS_class_1466dff70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1466dff70_vtbl { FD_SLOTS_class_1466dff70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466dff70_vtbl) == 16, "");
#define FD_FIELDS_class_146673230 FD_FIELDS_class_1463fa7c0
struct class_146673230 {
    union {
        struct __attribute__((packed)) { union { struct class_146673230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146673230 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf118(int32_t a2, uint32_t a3); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int8_t vf59(uint64_t a2, struct s_142c39990_2 *a3); struct class_146673230 * ctor(void *a2, struct s_145bf6240_1 *a3); struct class_146673230 * deleting_dtor(uint32_t a2); struct class_146673230 * vf4(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146673230) == 2936, "");
#define FD_FIELDS_class_1466dff70 \
    uint64_t f0x8_64;  \
    uint16_t f0x10_16; \
    uint16_t f0x12_16; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;
struct class_1466dff70 { union { struct class_1466dff70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466dff70 
#ifdef __cplusplus
struct class_1466dff70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466dff70) == 40, "");
struct s_1407638d0_34 {
    uint8_t _pad_0x0[464];
    uint8_t f0x1d0_8;
    uint8_t _pad_0x1d1[3];
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[76];
    uint32_t f0x224_32;
    uint64_t f0x228_64;
    uint16_t f0x230_16;
    uint16_t f0x232_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407638d0_34) == 564, "");
#define s_1407638d0_0 class_1463ca1c0
#define s_140763880_0 class_1466dff70

struct class_146673230;
#define s_140763880_0 class_1466dff70
struct class_1466dff70;

extern uint32_t g_149e44d0c;

void sub_140763880(struct s_140763880_0 *a1, uint32_t a2);
int32_t sub_1407638d0(struct class_146673230 *a1);

#ifdef __cplusplus
}
#endif
