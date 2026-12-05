#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b83220_33 s_140151770_33
#define s_140b83260_33 s_140151770_33
#define s_140b83170_0 s_1401516f0_0
#define s_140b83220_34 s_14001b020_1
#define s_140b83260_34 s_14001b020_1

struct s_140b83220_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83220_0) == 16, "");
struct s_140b83220_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83220_32) == 128, "");
struct s_140b83260_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83260_0) == 16, "");
struct s_140b83260_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83260_32) == 24, "");
#define s_140b83170_1 class_146543930

struct class_146543930;
struct s_1401516f0_0;
#define s_140b83170_1 class_146543930
struct class_146543930;
struct s_140b83220_0;
struct s_140b83260_0;

extern uint64_t g_149974930;
extern uint64_t g_1499aa710;

void sub_140b83170(struct s_140b83170_0 *a1, struct s_140b83170_1 *a2);
void sub_140b83220(struct s_140b83220_0 *a1, uint64_t a2);
void sub_140b83260(struct s_140b83260_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
