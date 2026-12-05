#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140035c00_0 s_140034eb0_33
#define s_140035c80_32 s_140034eb0_35
#define s_140034eb0_33 s_140005980_1

struct s_140035c80_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140035c80_0) == 8, "");

struct s_140005980_1;
struct s_140035c80_0;

void sub_140035c00(struct s_140035c00_0 *a1, uint32_t a2, uint32_t a3);
void sub_140035c50(void *a1, uint16_t a2, uint32_t a3, uint32_t a4);
void sub_140035c80(struct s_140035c80_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
