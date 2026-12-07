#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14489f230_42 s_14002cd70_0
#define s_14489f230_43 s_14002cd70_0
#define s_14489f230_57 s_14002cd70_0
#define s_14489f230_61 s_14002cd70_0
#define s_14489f230_59 s_14002eb40_35
#define s_14489f230_63 s_14002eb40_35
#define s_14489f230_58 s_140038650_32
#define s_14489f230_62 s_140038650_32
#define s_14489f230_1 s_140831c50_44
#define s_14489f230_49 s_140831c50_44
#define s_14489f230_68 s_140831c50_44
#define s_14489f230_34 s_140007b80_0
#define s_14489f230_35 s_1400095a0_32
#define s_14489f230_39 s_14010e990_37
#define s_14489f230_41 s_140166af0_37
#define s_14489f230_47 s_140166af0_37
#define s_14489f230_48 s_140007340_32
#define s_14489f230_50 s_14001b020_1
#define s_14489f230_51 s_1400095a0_32
#define s_14489f230_54 s_14010e990_37
#define s_14489f230_55 s_1400095a0_32
#define s_14489f230_56 s_1410f21a0_0
#define s_14489f230_60 s_14002eb40_36
#define s_14489f230_65 s_1400095e0_35
#define s_14489f230_67 s_1409b8600_41

struct s_14489f230_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489f230_32) == 40, "");
struct s_14489f230_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[440];
    uint8_t f0x1e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489f230_33) == 481, "");
struct s_14489f230_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint64_t f0x34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489f230_36) == 60, "");
struct s_14489f230_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489f230_37) == 16, "");
struct s_14489f230_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489f230_38) == 40, "");
struct s_14489f230_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489f230_40) == 40, "");
struct s_14489f230_44 {
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[175];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[12];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[44];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[44];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[36];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489f230_44) == 428, "");
struct s_14489f230_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489f230_45) == 16, "");
struct s_14489f230_46 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489f230_46) == 40, "");
struct s_14489f230_52 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489f230_52) == 16, "");
struct s_14489f230_53 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489f230_53) == 40, "");
struct s_14489f230_64 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489f230_64) == 20, "");
struct s_14489f230_66 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489f230_66) == 20, "");

struct s_140831c50_44;

void sub_14489f230(uint64_t a1, struct s_14489f230_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5);
void sub_1448a0bf0(uint64_t a1, struct s_14489f230_1 *a2, void *a3, void *a4);
void sub_1448a0c30(uint64_t a1, struct s_14489f230_1 *a2);

#ifdef __cplusplus
}
#endif
