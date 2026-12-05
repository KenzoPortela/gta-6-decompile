#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d44070_33 s_140075480_35
#define s_140d44070_35 s_140075480_35
#define s_140d44070_37 s_140075480_35
#define s_140d44070_39 s_140075480_35
#define s_140d44070_40 s_140014c60_34
#define s_140d44070_42 s_140014c60_34

struct s_140d44070_0 {
    uint8_t _pad_0x0[3112];
    uint64_t f0xc28_64;
    uint32_t f0xc30_32;
    uint8_t _pad_0xc34[20];
    uint64_t f0xc48_64;
    uint32_t f0xc50_32;
    uint8_t _pad_0xc54[4];
    uint64_t f0xc58_64;
    uint32_t f0xc60_32;
    uint8_t _pad_0xc64[4];
    uint64_t f0xc68_64;
    uint32_t f0xc70_32;
    uint8_t _pad_0xc74[76];
    uint32_t f0xcc0_32;
    uint32_t f0xcc4_32;
    uint64_t f0xcc8_64;
    uint8_t _pad_0xcd0[32];
    uint32_t f0xcf0_32;
    uint8_t _pad_0xcf4[15];
    uint8_t f0xd03_8;
    uint8_t _pad_0xd04[124];
    uint64_t f0xd80_64;
    uint64_t f0xd88_64;
    uint64_t f0xd90_64;
    uint64_t f0xd98_64;
    uint8_t _pad_0xda0[5];
    uint8_t f0xda5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d44070_0) == 3494, "");
struct s_140d44070_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d44070_32) == 8, "");
struct s_140d44070_34 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d44070_34) == 8, "");
struct s_140d44070_36 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d44070_36) == 8, "");
struct s_140d44070_38 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d44070_38) == 8, "");
struct s_140d44070_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d44070_41) == 48, "");

struct s_140d44070_0;

void sub_140d44070(struct s_140d44070_0 *a1);

#ifdef __cplusplus
}
#endif
