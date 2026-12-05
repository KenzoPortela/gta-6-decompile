#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b97d60_32 s_14001de10_33
#define s_140b97d60_33 s_1401a8010_41
#define s_140b97d60_35 s_14001de10_33
#define s_140b97d60_36 s_14001bfc0_32
#define s_140b97d60_37 s_140051bc0_1
#define s_140b97d60_39 s_14001de10_33
#define s_140b97d60_40 s_14001bfc0_32

struct s_140b97d60_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97d60_1) == 15160, "");
struct s_140b97d60_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97d60_34) == 15160, "");
struct s_140b97d60_38 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97d60_38) == 15160, "");
struct s_140b97d60_41 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[48];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b97d60_41) == 145, "");

struct class_1466984a0;
struct s_140b97d60_1;

extern const uint8_t g_14669b150[];

uint64_t sub_140b97d60(struct class_1466984a0 *a1, struct s_140b97d60_1 *a2);

#ifdef __cplusplus
}
#endif
