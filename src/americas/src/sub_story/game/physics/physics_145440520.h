#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145440520_32 s_1400016d0_33
#define s_145440520_37 s_145440520_35

#define FD_SLOTS_class_146621550 \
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
struct class_146621550_vtbl { FD_SLOTS_class_146621550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146621550_vtbl) == 88, "");
#define FD_FIELDS_class_146621550 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t _pad_0x1a[6];
struct class_146621550 { union { struct class_146621550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146621550 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146621550) == 32, "");
struct s_145440520_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[72];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[7620];
    uint32_t f0x1ea8_32;
    uint8_t _pad_0x1eac[4];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145440520_33) == 7864, "");
struct s_145440520_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145440520_34) == 40, "");
struct s_145440520_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145440520_35) == 48, "");
struct s_145440520_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145440520_36) == 40, "");

struct class_146621550;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
