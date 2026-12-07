#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455184d0_36 s_14002ca80_1
#define s_1455187d0_1 s_14002ca80_1
#define s_1455184d0_37 s_14002cb00_34
#define s_1455184d0_38 s_14002cb00_35
#define s_1455184d0_32 s_140001550_32
#define s_1455184d0_33 s_140003a10_33
#define s_1455184d0_34 s_140523050_34
#define s_1455184d0_35 s_140003a10_33
#define s_1455184d0_39 s_140003a10_33

struct s_1455184d0_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1788];
            uint16_t f0x6fc_16;
            uint8_t _pad_0x6fe[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1788];
            uint32_t f0x6fc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455184d0_40) == 1792, "");
#define s_1455187d0_0 class_1463e5de0

struct class_1463e5de0;
struct s_14002ca80_1;

extern uint32_t g_148fe0850;

float sub_145518790(void *a1, uint32_t a2);
int32_t sub_1455187d0(struct class_1463e5de0 *a1, struct s_1455187d0_1 *a2);

#ifdef __cplusplus
}
#endif
