#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c40470_1 s_14002cd70_0
#define s_140c401b0_32 s_1400095a0_32
#define s_140c401b0_33 s_140026960_0
#define s_140c401b0_34 s_140026960_0
#define s_140c40470_32 s_140270e30_46

struct s_140c401b0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c401b0_0) == 17, "");
struct s_140c40470_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40470_0) == 24, "");

struct s_140c401b0_0;
struct s_140c40470_0;
struct s_14002cd70_0;

struct s_140c401b0_0 *sub_140c401b0(struct s_140c401b0_0 *a1, uint64_t a2, struct s_140c40470_1 *a3, uint8_t a4);
struct s_140c40470_0 *sub_140c40470(struct s_140c40470_0 *a1, struct s_140c40470_1 *a2);

#ifdef __cplusplus
}
#endif
