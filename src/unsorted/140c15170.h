#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c152d0_34 s_1404f1650_0
#define s_140c15170_32 s_1400095e0_32
#define s_140c152d0_32 s_140001550_33
#define s_140c152d0_33 s_140001140_32
#define s_140c152d0_36 s_140001140_32
#define s_140c152d0_37 s_140001140_32
#define s_140c152d0_38 s_1401be7e0_41
#define s_140c152d0_40 s_140c152d0_39
#define s_140c152d0_42 s_140001140_32
#define s_140c152d0_43 s_140040480_32
#define s_140c159a0_33 s_14089b380_0
#define s_140c159a0_35 s_1401f7500_127
#define s_140c159a0_37 s_140c152d0_41
#define s_140c159a0_39 s_1401be7e0_41
#define s_140c159a0_40 s_140c159a0_38

struct s_140c151e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c151e0_32) == 16, "");
struct s_140c15230_0 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[43];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[84];
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c15230_0) == 158, "");
struct s_140c15230_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[131];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c15230_32) == 200, "");
struct s_140c152d0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c152d0_35) == 16, "");
struct s_140c152d0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c152d0_39) == 16, "");
struct s_140c152d0_41 {
    uint8_t _pad_0x0[558];
    uint8_t f0x22e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c152d0_41) == 559, "");
struct s_140c152d0_44 {
    uint8_t _pad_0x0[412];
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c152d0_44) == 424, "");
struct s_140c152d0_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c152d0_45) == 45, "");
struct s_140c152d0_46 {
    uint8_t _pad_0x0[412];
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[168];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c152d0_46) == 600, "");
struct s_140c159a0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c159a0_32) == 16, "");
struct s_140c159a0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c159a0_34) == 45, "");
struct s_140c159a0_36 {
    uint8_t _pad_0x0[604];
    uint8_t f0x25c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c159a0_36) == 605, "");
struct s_140c159a0_38 {
    uint8_t _pad_0x0[588];
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c159a0_38) == 592, "");

struct class_1465a3000;
struct class_146636ac0;
struct class_14667eec0;
struct class_14668c0b0;
struct s_140c15230_0;

int32_t sub_140c151e0(void *a1, uint32_t a2);
int32_t sub_140c15230(struct s_140c15230_0 *a1);
uint64_t sub_140c152a0(void *a1);
struct class_1465a3000 *sub_140c152c0(struct class_14667eec0 *self);
void sub_140c152d0(struct class_146636ac0 *a1, uint8_t a2);
void sub_140c159a0(struct class_146636ac0 *a1);

#ifdef __cplusplus
}
#endif
