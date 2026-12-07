#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141078090_32 s_140086830_43
#define s_141078120_0 s_1401b7430_0
#define s_141078120_32 s_140086830_43

struct s_141078120_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141078120_1) == 16, "");

struct s_1401b7430_0;
struct s_141078120_1;

int32_t sub_141078090(struct s_141078120_0 *a1, uint32_t a2);
void sub_141078120(struct s_141078120_0 *a1, struct s_141078120_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
