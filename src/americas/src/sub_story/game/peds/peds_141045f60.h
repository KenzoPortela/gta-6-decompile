#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141045f60_33 s_1400705e0_33
#define s_141045f60_35 s_14018d460_32

#define FD_SLOTS_class_1465176b0 FD_SLOTS_class_1463fa7c0
struct class_1465176b0_vtbl { FD_SLOTS_class_1465176b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465176b0_vtbl) == 1056, "");
#define FD_FIELDS_class_1465176b0 FD_FIELDS_class_1463fa7c0
struct class_1465176b0 { union { struct class_1465176b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465176b0 
#ifdef __cplusplus
int32_t vf13(); int32_t vf20(); int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int8_t vf55(struct s_141ab0280_1 *a2); struct class_1465176b0 * ctor(); struct class_1465176b0 * deleting_dtor(uint32_t a2); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465176b0) == 2936, "");
struct s_141045f60_34 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[84];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[8];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045f60_34) == 193, "");
#define s_141045f60_32 class_1462e6510

struct class_1465176b0;


#ifdef __cplusplus
}
#endif
