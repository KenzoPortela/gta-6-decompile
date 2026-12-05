#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e5f1b0_32 s_14006a390_1
#define s_140e5f1b0_33 s_1400065c0_32
#define s_140e5f1b0_34 s_1400065c0_32
#define s_140e5f1b0_35 s_1402af490_32
#define s_140e5f1b0_38 s_14006a390_32
#define s_140e5f1b0_39 s_140003ab0_36
#define s_140e5f1b0_40 s_1401811e0_34
#define s_140e5f1b0_41 s_140003ab0_36
#define s_140e5f1b0_42 s_140003ab0_36
#define s_140e5f1b0_43 s_14000b0e0_35
#define s_140e5f1b0_44 s_140001830_35

struct s_140e5f1b0_0 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
    uint8_t _pad_0xb4f8[8];
    uint32_t f0xb500_32;
    uint8_t _pad_0xb504[12];
    uint64_t f0xb510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5f1b0_0) == 46360, "");
struct s_140e5f1b0_36 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5f1b0_36) == 46328, "");
struct s_140e5f1b0_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5f1b0_37) == 16, "");

struct s_140e5f1b0_0;

int32_t sub_140e5f1b0(struct s_140e5f1b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
