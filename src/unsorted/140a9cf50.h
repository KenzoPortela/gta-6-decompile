#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a9cf50_32 s_14004bc60_32
#define s_140a9cfd0_32 s_14004bc60_32
#define s_140a9d0a0_1 s_140003fc0_0

struct s_140a9d040_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d040_1) == 12, "");
#define s_140a9cf50_33 class_14659e760
#define s_140a9cfd0_0 class_14659e760

struct class_14659fed0;
#define s_1404e60b0_3 class_14659e760
struct class_14659e760;
#define s_140a9cfd0_0 class_14659e760
struct class_14659e760;
struct s_140a9d040_1;
struct s_140003fc0_0;

extern const uint8_t g_1467625e0[];

void sub_140a9cfd0(struct s_140a9cfd0_0 *a1, void *a2);
void sub_140a9d040(struct s_1404e60b0_3 *a1, struct s_140a9d040_1 *a2, uint8_t a3);
uint128_t sub_140a9d0a0(struct s_1404e60b0_3 *a1, struct s_140a9d0a0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
