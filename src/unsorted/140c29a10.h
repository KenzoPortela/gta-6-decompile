#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c29bf0_0 s_140639fa0_0
#define s_140c29a80_1 s_14003d350_38
#define s_140c29a80_32 s_1400019e0_34
#define s_140c29a80_33 s_140001440_34

struct s_140c29c10_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29c10_0) == 77, "");

struct class_1462ea920;
struct class_1464196e0;
struct class_146419750;
struct s_14003d350_38;
struct s_140639fa0_0;
struct s_140c29c10_0;

extern const uint8_t g_1462ea920[];
extern const uint8_t g_1464196e0[];
extern const uint8_t g_146419750[];

struct s_140c29bf0_0 *sub_140c29bf0(struct s_140c29bf0_0 *a1);
void sub_140c29c10(struct s_140c29c10_0 *a1);

#ifdef __cplusplus
}
#endif
