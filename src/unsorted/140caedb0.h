#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140caf100_0 s_1401d71f0_0
#define s_140caedb0_33 s_140003fc0_36
#define s_140caedb0_34 s_140003fc0_36
#define s_140caf030_32 s_140003fc0_36
#define s_140caf100_33 s_140003fc0_36
#define s_140caf4d0_0 s_140003fc0_0
#define s_140caf760_0 s_140caf4d0_0
#define s_140caf4d0_32 s_140003fc0_36
#define s_140caf4d0_33 s_140014c20_0
#define s_140caf4d0_34 s_140003fc0_36
#define s_140caf760_32 s_140003fc0_36

struct s_140caedb0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caedb0_2) == 16, "");
struct s_140caf030_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caf030_1) == 24, "");
struct s_140caf100_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t _pad_0x26[1];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[23];
            uint64_t f0x1f_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caf100_1) == 39, "");
struct s_140caf100_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[20];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[4];
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[23];
            uint64_t f0x1f_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caf100_32) == 39, "");
struct s_140caf4d0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[31];
            uint64_t f0x1f_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caf4d0_2) == 39, "");
#define s_140caedb0_32 class_14651f8c0
#define s_140caf270_0 class_14651f8c0
#define s_140caedb0_0 class_146563490

#define s_140caedb0_0 class_146563490
struct class_146563490;
struct s_140caedb0_2;
struct s_140caf030_1;
struct s_1401d71f0_0;
struct s_140caf100_1;
#define s_140caf270_0 class_14651f8c0
struct class_14651f8c0;
struct s_140003fc0_0;
struct s_140caf4d0_2;
struct s_140003fc0_0;

extern const uint8_t g_14651f750[];
extern uint32_t g_148004800;

int32_t sub_140caedb0(struct s_140caedb0_0 *a1, uint128_t a2, struct s_140caedb0_2 *a3);
int32_t sub_140caf030(struct s_140caf100_0 *a1, struct s_140caf030_1 *a2, uint8_t a3, uint8_t a4);
int32_t sub_140caf0f0(void);
int32_t sub_140caf100(struct s_140caf100_0 *a1, struct s_140caf100_1 *a2);
int32_t sub_140caf270(struct s_140caf270_0 *a1, uint32_t a2, uint64_t a3);
void sub_140caf4d0(struct s_140caf4d0_0 *a1, void *a2, struct s_140caf4d0_2 *a3);
void sub_140caf760(struct s_140caf760_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
