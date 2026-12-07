#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141b982f0.h"
#define s_14426e190_32 s_1407fe150_1
#define s_14426e6a0_33 s_14426e280_32
#define s_14426e4e0_32 s_14426e370_32
#define s_14426e500_16 s_14426e370_32
#define s_14426e6a0_32 s_14426e370_32
#define s_14426e370_33 s_140150c90_32
#define s_14426e500_1 s_1400044d0_16
#define s_14426e6a0_34 s_14002eb40_36
#define s_14426e9a0_32 s_1407fe150_1

#define FD_SLOTS_class_1465baf90 FD_SLOTS_class_1465bfa70
struct class_1465baf90_vtbl { FD_SLOTS_class_1465baf90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465baf90_vtbl) == 112, "");
#define FD_FIELDS_class_1465baf90 FD_FIELDS_class_1465bfa70
struct class_1465baf90 { union { struct class_1465baf90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465baf90 
#ifdef __cplusplus
struct class_1465baf90 * ctor(struct class_146647cd0 *a2); struct class_1465baf90 * deleting_dtor(uint32_t a2); void dtor(); void vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465baf90) == 1640, "");
struct s_14426e280_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[428];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14426e280_32) == 488, "");
struct s_14426e370_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[2];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[364];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14426e370_32) == 488, "");
#define s_14426e280_0 class_1465bfa70
#define s_14426e300_0 class_1465bfa70
#define s_14426e370_0 class_1465bfa70
#define s_14426e4e0_0 class_1465bfa70
#define s_14426e500_0 class_1465bfa70
#define s_14426e6a0_0 class_1465bfa70
#define s_14426e050_32 class_146628a10
#define s_14426ebe0_32 class_146628a10
#define s_14426e280_33 class_146647cd0

struct class_1465baf90;
struct class_1465bfa70;
struct s_1400044d0_16;

extern const uint8_t g_1465baf90[];
extern uint32_t g_1498c13b8;

void sub_14426e280(struct class_1465bfa70 *a1);
int32_t sub_14426e370(struct class_1465bfa70 *a1);
float sub_14426e4e0(struct class_1465bfa70 *a1);
void sub_14426e500(struct class_1465bfa70 *a1, struct s_14426e500_1 *a2);
void sub_14426e6a0(struct class_1465bfa70 *a1);

#ifdef __cplusplus
}
#endif
