#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144563540_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144563540_32) == 24, "");
struct s_144563570_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[32];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[7];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144563570_0) == 176, "");
#define s_144563540_0 class_146630f80

struct class_146630f80;
#define s_144563540_0 class_146630f80
struct class_146630f80;
struct s_144563570_0;

extern const uint8_t g_146630f80[];

void sub_144563540(struct s_144563540_0 *a1);
void sub_144563570(struct s_144563570_0 *a1);

#ifdef __cplusplus
}
#endif
