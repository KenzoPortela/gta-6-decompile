#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140281150_0 s_1400016d0_33
#define s_1402811f0_32 s_1400016d0_33
#define s_1402811f0_0 s_140280cc0_0
#define s_140281970_0 s_140280cc0_0
#define s_140281040_1 s_140280e60_1
#define s_140281040_32 s_140280e60_34
#define s_140281150_1 s_140280e60_34
#define s_1402811f0_1 s_140280e60_34
#define s_140281810_0 s_140280e60_34
#define s_140281970_32 s_140280e60_34
#define s_140281970_1 s_1402810e0_1
#define s_140281150_33 s_140052c00_37
#define s_1402811f0_36 s_1400699b0_34
#define s_1402811f0_37 s_140003340_34
#define s_140282520_0 s_140001440_32

struct s_140281040_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[16];
            uint8_t f0x21_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140281040_0) == 34, "");
struct s_1402810e0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4568];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402810e0_1) == 4592, "");
struct s_140281150_32 {
    uint8_t _pad_0x0[9848];
    uint64_t f0x2678_64;
    uint64_t f0x2680_64;
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140281150_32) == 9872, "");
struct s_1402811f0_33 {
    uint8_t _pad_0x0[5040];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402811f0_33) == 5048, "");
struct s_1402811f0_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[10];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8216];
            uint8_t f0x2030_8;
            uint8_t _pad_0x2031[3];
            uint32_t f0x2034_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402811f0_34) == 8248, "");
struct s_140281810_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[352];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140281810_1) == 372, "");
struct s_140281810_2 {
    uint8_t _pad_0x0[8240];
    uint8_t f0x2030_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140281810_2) == 8241, "");
#define s_1402811f0_35 class_1463e5de0

struct s_140281040_0;
struct s_140280e60_1;
struct s_1402810e0_1;
struct s_1400016d0_33;
struct s_140280e60_34;
struct s_140280cc0_0;
struct s_140280e60_34;
struct s_140280e60_34;
struct s_140281810_1;
struct s_140281810_2;
struct s_140280cc0_0;
struct s_1402810e0_1;
struct s_140001440_32;

extern uint8_t g_148767320[];
extern uint8_t g_148767324[];
extern uint8_t g_148767328[];
extern uint8_t g_14876732c[];
extern uint32_t g_148767330;
extern uint32_t g_148767334;

void sub_140281040(struct s_140281040_0 *a1, struct s_140281040_1 *a2, void *a3, uint8_t a4);
int32_t sub_1402810e0(struct s_140281970_0 *a1, struct s_1402810e0_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6);
int32_t sub_140281150(struct s_140281150_0 *a1, struct s_140281150_1 *a2, uint32_t a3);
void sub_1402811f0(struct s_1402811f0_0 *a1, struct s_1402811f0_1 *a2);
void sub_1402816f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_140281810(struct s_140281810_0 *a1, struct s_140281810_1 *a2, struct s_140281810_2 *a3);
int32_t sub_140281970(struct s_140281970_0 *a1, struct s_140281970_1 *a2, void *a3, uint8_t a4);
int32_t sub_140282520(struct s_140282520_0 *a1, void *a2);
int8_t sub_1402827c0(void *a1, void *a2, void *a3, void *a4, uint8_t a5, uint32_t a6);
int32_t sub_140282ad0(void *a1, void *a2, void *a3, void *a4, uint8_t a5);
int32_t sub_140282da0(uint64_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5);
int8_t sub_140283270(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
