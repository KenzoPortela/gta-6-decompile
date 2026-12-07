#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141905ba0_1 s_1400016d0_33
#define s_141905d30_32 s_1400016d0_33
#define s_141905b10_32 s_1400dbe70_16
#define s_141905ba0_34 s_14124bf50_32
#define s_141905ba0_35 s_140050480_35
#define s_141905ba0_36 s_140064f50_34
#define s_141905ba0_37 s_140050480_35
#define s_141905ba0_38 s_140064f50_34
#define s_141905ba0_39 s_14020fcb0_36
#define s_141905ba0_40 s_140003730_35
#define s_141905d30_33 s_140003730_35
#define s_141905d30_35 s_1401cb630_33

struct s_141905ba0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141905ba0_32) == 160, "");
struct s_141905ba0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141905ba0_33) == 144, "");
struct s_141905d30_34 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141905d30_34) == 872, "");
struct s_141905d30_36 {
    uint8_t _pad_0x0[3952];
    uint64_t f0xf70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141905d30_36) == 3960, "");
#define s_141905d30_0 class_14662d490

struct class_14662d490;
struct s_1400016d0_33;

void sub_141905ba0(void *a1, struct s_141905ba0_1 *a2);
uint64_t sub_141905d30(struct class_14662d490 *a1);

#ifdef __cplusplus
}
#endif
