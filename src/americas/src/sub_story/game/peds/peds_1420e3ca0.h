#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e3ca0_32 s_1400016d0_33
#define s_1420e3ca0_34 s_140201750_32
#define s_1420e3ca0_36 s_140049890_33
#define s_1420e3ca0_37 s_140049890_34
#define s_1420e3ca0_38 s_1400b87a0_0

#define FD_SLOTS_class_146613490 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146613490_vtbl { FD_SLOTS_class_146613490 } __attribute__((packed));
_Static_assert(sizeof(struct class_146613490_vtbl) == 88, "");
#define FD_FIELDS_class_146613490 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146613490 { union { struct class_146613490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146613490 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146613490) == 24, "");
struct s_1420e3ca0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e3ca0_33) == 32, "");
struct s_1420e3ca0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[5];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[10];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e3ca0_35) == 37, "");

struct class_146613490;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
