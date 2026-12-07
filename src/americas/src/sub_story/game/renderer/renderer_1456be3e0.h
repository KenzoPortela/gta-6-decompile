#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456be3e0_0 s_1406385c0_0
#define s_1456be3e0_32 s_140001550_33
#define s_145350fa0_0 s_1406385c0_0

struct s_1456be4b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint16_t f0x24_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[37];
            uint8_t f0x25_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456be4b0_0) == 38, "");

struct s_1406385c0_0;
struct s_1406385c0_0;
struct s_1456be4b0_0;

uint64_t sub_1456be3e0(struct s_1456be3e0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1456be4b0(struct s_1456be4b0_0 *a1);
int8_t sub_1456be4c0(struct s_145350fa0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
