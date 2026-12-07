#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#define s_140b7d3a0_39 s_1400016d0_33
#define s_140b7d3a0_0 s_140a5bdf0_0
#define s_140b7d3a0_35 s_14018d010_32
#define s_140b7d3a0_36 s_1400ca9a0_35
#define s_140b7d3a0_38 s_1401f7500_153
#define s_140b7d3a0_40 s_1408876e0_44
#define s_140b7d3a0_41 s_14003aff0_32
#define s_140b7d3a0_42 s_1400019e0_34
#define s_140b7d3a0_43 s_1400b34d0_34
#define s_140b7d3a0_44 s_14025f410_34
#define s_140b7d3a0_45 s_14003aff0_32
#define s_140b7d3a0_46 s_1400019e0_34

#define FD_SLOTS_class_1462a9600 FD_SLOTS_class_1462a9160
struct class_1462a9600_vtbl { FD_SLOTS_class_1462a9600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462a9600_vtbl) == 1176, "");
#define FD_FIELDS_class_1462a9600 FD_FIELDS_class_1462a9160
struct class_1462a9600 { union { struct class_1462a9600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462a9600 
#ifdef __cplusplus
int32_t vf86(struct s_1400016d0_33 *a2); int8_t vf2(struct s_1400189b0_35 *a2); struct class_1462a9600 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9); struct class_1462a9600 * ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12); struct class_1462a9600 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462a9600) == 1640, "");
struct s_140b7d3a0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d3a0_32) == 48, "");
struct s_140b7d3a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d3a0_33) == 282, "");
struct s_140b7d3a0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d3a0_34) == 24, "");
#define s_140b7d3a0_37 class_14646f650

struct s_140a5bdf0_0;

void sub_140b7d3a0(struct s_140b7d3a0_0 *a1);

#ifdef __cplusplus
}
#endif
