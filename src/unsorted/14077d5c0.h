#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14077d5c0_1 s_140003a10_33
#define s_14077d5c0_2 s_140003a10_33

struct s_14077d5c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[12];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d5c0_0) == 24, "");

struct s_14077d5c0_0;
struct s_140003a10_33;
struct s_140003a10_33;
struct s_14132ad80_0;

extern const uint8_t g_1461dfa58[];

void sub_14077d5c0(struct s_14077d5c0_0 *a1, struct s_14077d5c0_1 *a2, struct s_14077d5c0_2 *a3, uint64_t a4, uint32_t a5);
int32_t sub_14077d830(uint32_t a1);
int32_t sub_14077d850(struct s_14132ad80_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
