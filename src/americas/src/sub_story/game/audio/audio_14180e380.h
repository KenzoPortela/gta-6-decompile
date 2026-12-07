#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14180e510_0 s_14007b980_0
#define s_14180e770_0 s_14007b980_0
#define s_14180e440_0 s_140840aa0_0
#define s_14180e770_32 s_14002eb40_36
#define s_14180e7e0_0 s_140145b90_0

struct s_14180e7e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[1];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e7e0_32) == 40, "");
#define s_14180e380_0 class_1465f4800

struct class_1465f4800;
struct s_140840aa0_0;
struct s_14007b980_0;
struct s_14007b980_0;
struct s_140145b90_0;

void sub_14180e440(struct s_14180e440_0 *a1, void *a2, uint64_t a3);
void sub_14180e510(struct s_14180e510_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6);
void sub_14180e770(struct s_14180e770_0 *a1);
int32_t sub_14180e7d0(void);
void sub_14180e7e0(struct s_14180e7e0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
