#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406393e0_0 s_14000a040_0
#define s_140639030_32 s_140001550_32
#define s_140639030_34 s_140003a10_33
#define s_140639030_35 s_140075480_35
#define s_140639030_39 s_140060340_1
#define s_140639030_40 s_140060340_1
#define s_140639030_41 s_140003a10_33
#define s_140639030_42 s_140003a10_33
#define s_1406393a0_0 s_140096f50_41

struct s_140639030_33 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639030_33) == 8, "");
struct s_140639030_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639030_36) == 100, "");
struct s_140639030_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639030_37) == 16, "");
struct s_140639030_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639030_38) == 16, "");

struct s_140096f50_41;
struct s_14000a040_0;

extern uint8_t g_147b99560[];
extern uint8_t g_147b99660[];
extern uint64_t g_147b9a2e0;
extern uint8_t g_14a7299ac[];

void sub_140639030(void);
void sub_140639310(uint64_t a1);
void sub_140639340(uint64_t a1);
void sub_140639370(uint64_t a1);
uint64_t sub_1406393a0(struct s_1406393a0_0 *a1, void *a2);
uint64_t sub_1406393d0(void *a1, void *a2);
uint64_t sub_1406393e0(struct s_1406393e0_0 *a1, void *a2);
void sub_1406394b0(uint64_t a1);

#ifdef __cplusplus
}
#endif
