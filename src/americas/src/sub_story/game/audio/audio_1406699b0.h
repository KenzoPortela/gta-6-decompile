#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140669b00_0 s_1406699b0_0

struct s_1406699b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406699b0_0) == 52, "");

struct s_1406699b0_0;
struct s_1406699b0_0;

int32_t sub_1406699b0(struct s_1406699b0_0 *a1, void *a2, uint64_t a3);
void sub_140669b00(struct s_140669b00_0 *a1, void *a2, int64_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
