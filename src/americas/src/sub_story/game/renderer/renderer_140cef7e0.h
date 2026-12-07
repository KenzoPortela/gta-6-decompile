#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cef7f0_35 s_140004430_0
#define s_140cef7f0_39 s_140032520_39
#define s_140cef7f0_44 s_140032520_39
#define s_140cef7f0_0 s_140c4ce60_0
#define s_140cef7f0_32 s_140001550_32
#define s_140cef7f0_33 s_140003a10_33
#define s_140cef7f0_34 s_1400313f0_36
#define s_140cef7f0_38 s_1401218b0_32
#define s_140cef7f0_40 s_140003a10_33
#define s_140cef7f0_43 s_1401218b0_32

struct s_140cef7f0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef7f0_36) == 16, "");
struct s_140cef7f0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef7f0_37) == 48, "");
struct s_140cef7f0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef7f0_41) == 16, "");
struct s_140cef7f0_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef7f0_42) == 48, "");

struct s_140c4ce60_0;

extern uint64_t g_14a9228d0;
extern uint8_t g_14a9228e0[];

uint64_t sub_140cef7e0(struct s_140cef7f0_0 *a1);
uint64_t sub_140cef7f0(struct s_140cef7f0_0 *a1);

#ifdef __cplusplus
}
#endif
