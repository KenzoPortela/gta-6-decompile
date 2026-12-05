#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d38e00_0 s_14005c4d0_0
#define s_140d38e00_32 s_14005c4d0_32
#define s_140d39140_0 s_14005c4d0_32

struct s_140d390a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
            uint8_t f0x2_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d390a0_0) == 4, "");
struct s_140d390a0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[15];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[10];
            uint8_t f0x26_8;
            uint8_t _pad_0x27[1];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[27];
            uint8_t f0x1b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d390a0_1) == 44, "");

struct s_14005c4d0_0;
struct s_140d390a0_0;
struct s_140d390a0_1;
struct s_14005c4d0_32;

void sub_140d38e00(struct s_140d38e00_0 *a1);
void sub_140d390a0(struct s_140d390a0_0 *a1, struct s_140d390a0_1 *a2);
int8_t sub_140d39140(struct s_140d39140_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
