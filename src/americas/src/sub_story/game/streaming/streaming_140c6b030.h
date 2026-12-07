#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c6b030_0 s_1400016d0_33
#define s_140c6b030_16 s_140c4e860_36
#define s_140c6b030_32 s_140c4e860_36
#define s_140c6b170_32 s_14001b020_1

struct s_140c6b070_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6b070_0) == 16, "");
struct s_140c6b0f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6b0f0_0) == 24, "");
struct s_140c6b0f0_32 {
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64;
    uint8_t _pad_0x850[8];
    uint64_t f0x858_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6b0f0_32) == 2144, "");
struct s_140c6b170_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6b170_0) == 256, "");
struct s_140c6b170_33 {
    uint8_t _pad_0x0[2224];
    uint64_t f0x8b0_64;
    uint16_t f0x8b8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6b170_33) == 2234, "");

struct s_1400016d0_33;
struct s_140c6b070_0;
struct s_140c6b0f0_0;
struct s_140c6b170_0;

extern uint64_t g_148fe08a8;
extern uint8_t g_14a4ac968[];
extern uint8_t g_14a4aca34[];

void sub_140c6b030(struct s_140c6b030_0 *a1);
void class_146544000__vf4_off1(struct s_140c6b070_0 *a1);
void sub_140c6b0f0(struct s_140c6b0f0_0 *a1);
void sub_140c6b170(struct s_140c6b170_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
