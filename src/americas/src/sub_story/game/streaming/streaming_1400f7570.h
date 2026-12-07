#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f75f0_0 s_1400f7570_0
#define s_1400f75b0_0 s_140003340_34
#define s_1400f75f0_32 s_140001550_33

struct s_1400f7570_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f7570_0) == 36, "");

struct s_1400f7570_0;
struct s_140003340_34;
struct s_1400f7570_0;

void sub_1400f7570(struct s_1400f7570_0 *a1);
void sub_1400f75b0(struct s_1400f75b0_0 *a1);
void sub_1400f75f0(struct s_1400f75f0_0 *a1);

#ifdef __cplusplus
}
#endif
