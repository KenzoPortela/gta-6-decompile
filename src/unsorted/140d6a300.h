#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d6a3e0_33 s_14005bce0_37
#define s_140d6a3e0_0 s_140d6a360_0
#define s_140d6a360_1 s_14003d350_38
#define s_140d6a360_32 s_14005bce0_36
#define s_140d6a3e0_32 s_140d6a360_32

struct s_140d6a300_1 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6a300_1) == 408, "");
struct s_140d6a300_32 {
    uint8_t _pad_0x0[446];
    uint8_t f0x1be_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6a300_32) == 447, "");
struct s_140d6a360_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[44];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6a360_0) == 64, "");

struct s_140d6a300_1;
struct s_140d6a360_0;
struct s_14003d350_38;
struct s_140d6a360_0;

int32_t sub_140d6a300(uint64_t a1, struct s_140d6a300_1 *a2, struct s_140d6a360_0 *a3, struct s_140d6a360_1 *a4);
int8_t sub_140d6a360(struct s_140d6a360_0 *a1, struct s_140d6a360_1 *a2);
int8_t sub_140d6a3b0(int32_t a1);
int32_t sub_140d6a3e0(struct s_140d6a3e0_0 *a1);
void *sub_140d6a590(void *a1);
int8_t sub_140d6a620(int32_t a1);

#ifdef __cplusplus
}
#endif
