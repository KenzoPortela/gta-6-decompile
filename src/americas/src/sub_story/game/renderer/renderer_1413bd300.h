#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413bd300_0 s_140523910_32
#define s_1413bd300_34 s_140014c60_34
#define s_1413bd300_36 s_140014c60_34
#define s_1413bd300_38 s_140014c60_34
#define s_1413bd300_41 s_140088aa0_34

struct s_1413bd300_32 {
    uint8_t _pad_0x0[3312];
    uint64_t f0xcf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd300_32) == 3320, "");
struct s_1413bd300_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd300_33) == 48, "");
struct s_1413bd300_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd300_35) == 48, "");
struct s_1413bd300_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd300_37) == 48, "");
struct s_1413bd300_39 {
    uint8_t _pad_0x0[3324];
    uint32_t f0xcfc_32;
    uint64_t f0xd00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd300_39) == 3336, "");
struct s_1413bd300_40 {
    uint8_t _pad_0x0[2240];
    uint32_t f0x8c0_32;
    uint8_t _pad_0x8c4[4];
    uint64_t f0x8c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd300_40) == 2256, "");

struct s_140523910_32;

extern uint64_t g_14999e4b0;
extern uint64_t g_14999e4b8;
extern uint64_t g_14999e4c0;

void sub_1413bd300(struct s_1413bd300_0 *a1);

#ifdef __cplusplus
}
#endif
