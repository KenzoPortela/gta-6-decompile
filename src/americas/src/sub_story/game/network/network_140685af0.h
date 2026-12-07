#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140685c10_0 s_140014c20_0

struct s_140685c10_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[3542];
    uint32_t f0xe20_32;
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140685c10_32) == 3621, "");
#define s_140685b40_0 class_1465b24e0

struct class_1465b24e0;
struct class_1465b2600;
struct class_1465b26a0;
struct s_140014c20_0;

extern const uint8_t g_1465b2560[];
extern const uint8_t g_1465b2660[];
extern const uint8_t g_1465b2720[];

int32_t sub_140685b30(int32_t a1);
int32_t sub_140685bc0(int32_t a1);
int32_t sub_140685c00(int32_t a1);
int32_t sub_140685c10(struct s_140685c10_0 *a1);

#ifdef __cplusplus
}
#endif
