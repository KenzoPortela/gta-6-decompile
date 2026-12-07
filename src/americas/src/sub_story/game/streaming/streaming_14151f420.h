#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_14151f420_35 s_1400016d0_33
#define s_14151f420_36 s_140003c30_33

#define FD_SLOTS_class_14662deb0 FD_SLOTS_class_1461d2110
struct class_14662deb0_vtbl { FD_SLOTS_class_14662deb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662deb0_vtbl) == 288, "");
#define FD_FIELDS_class_14662deb0 FD_FIELDS_class_1461d2110
struct class_14662deb0 { union { struct class_14662deb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662deb0 
#ifdef __cplusplus
int8_t vf2(); int8_t vf24(); int8_t vf29(); struct class_14662deb0 * ctor(uint64_t a2); struct class_14662deb0 * deleting_dtor(uint32_t a2); uint128_t vf1(); uint64_t vf15(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662deb0) == 1640, "");
struct s_14151f420_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151f420_32) == 24, "");
struct s_14151f420_34 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151f420_34) == 36, "");
#define s_14151f420_33 class_1465fb480

struct class_14662deb0;


#ifdef __cplusplus
}
#endif
