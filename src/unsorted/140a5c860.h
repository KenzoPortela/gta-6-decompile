#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5c860_32 s_140003730_35
#define s_140a5c860_33 s_140001440_32
#define s_140a5c950_32 s_140002320_36
#define s_140a5c9d0_33 s_140003340_34
#define s_140a5c9d0_35 s_140003340_34
#define s_140a5c9d0_37 s_140003340_34
#define s_140a5c9d0_39 s_140003340_34

#define FD_SLOTS_class_146601370 \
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
struct class_146601370_vtbl { FD_SLOTS_class_146601370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146601370_vtbl) == 88, "");
#define FD_FIELDS_class_146601370 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146601370 { union { struct class_146601370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146601370 
#ifdef __cplusplus
int32_t vf4(struct s_140a5c860_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146601370) == 24, "");
struct s_140a5c860_1 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c860_1) == 160, "");
struct s_140a5c860_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[430];
    uint8_t f0x1d8_8;
    uint8_t _pad_0x1d9[7];
    uint64_t f0x1e0_64;
    uint16_t f0x1e8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c860_34) == 490, "");
struct s_140a5c860_35 {
    uint8_t _pad_0x0[638];
    uint8_t f0x27e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c860_35) == 639, "");
struct s_140a5c9d0_0 {
    uint8_t _pad_0x0[1184];
    uint64_t f0x4a0_64;
    uint16_t f0x4a8_16;
    uint8_t _pad_0x4aa[1382];
    uint64_t f0xa10_64;
    uint16_t f0xa18_16;
    uint8_t _pad_0xa1a[1382];
    uint64_t f0xf80_64;
    uint16_t f0xf88_16;
    uint8_t _pad_0xf8a[1382];
    uint64_t f0x14f0_64;
    uint16_t f0x14f8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c9d0_0) == 5370, "");
struct s_140a5c9d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c9d0_32) == 16, "");
struct s_140a5c9d0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c9d0_34) == 16, "");
struct s_140a5c9d0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c9d0_36) == 16, "");
struct s_140a5c9d0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5c9d0_38) == 16, "");

struct class_146601370;
struct s_140a5c860_1;
struct s_140a5c9d0_0;

int8_t sub_140a5c950(void *a1, uint16_t a2, void *a3);
int8_t sub_140a5c9d0(struct s_140a5c9d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
