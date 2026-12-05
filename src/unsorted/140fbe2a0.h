#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fbe4a0_0 s_1406ab8d0_32

struct s_140fbe2a0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint32_t f0x1_32;
            uint8_t _pad_0x5[4];
            uint8_t f0x9_8;
            uint32_t f0xa_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbe2a0_32) == 14, "");
#define s_140fbe2a0_0 class_1465f7790

struct class_1465f7790;
struct s_1406ab8d0_32;
struct s_144ddfe30_1;

void sub_140fbe2a0(struct class_1465f7790 *a1, struct s_144ddfe30_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_140fbe420(struct class_1465f7790 *a1, uint32_t a2);
struct s_140fbe4a0_0 *sub_140fbe4a0(struct s_140fbe4a0_0 *a1);

#ifdef __cplusplus
}
#endif
