#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413ae6e0_32 s_1404bed30_32
#define s_1413ae6e0_33 s_140001550_33
#define s_1413ae6e0_34 s_1410dfc00_37
#define s_1413ae6e0_35 s_140001550_33
#define s_1413aea50_34 s_140005030_32
#define s_1413aea50_36 s_140006c10_32
#define s_1413af400_0 s_140094bc0_1

struct s_1413aea50_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[212];
            uint32_t f0xd4_32;
            uint8_t _pad_0xd8[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[212];
            uint64_t f0xd4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aea50_32) == 220, "");
struct s_1413aea50_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[288];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aea50_33) == 312, "");
struct s_1413aea50_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[288];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aea50_35) == 312, "");
struct s_1413af400_1 {
    uint8_t _pad_0x0[220];
    uint64_t f0xdc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af400_1) == 228, "");

struct s_140094bc0_1;
struct s_1413af400_1;

extern uint32_t g_149e5220c;
extern uint8_t g_14aac05d8[];
extern uint32_t g_14aac05e0;
extern uint32_t g_14aac05e8;
extern uint8_t g_14aac05ef[];
extern uint32_t g_14aac05f0;
extern uint32_t g_14aac0600;

void sub_1413ae6e0(void *a1, uint64_t a2);
void sub_1413ae9e0(void *a1, void *a2);
int8_t sub_1413aea50(uint64_t a1, void *a2);
void sub_1413af400(struct s_1413af400_0 *a1, struct s_1413af400_1 *a2);

#ifdef __cplusplus
}
#endif
