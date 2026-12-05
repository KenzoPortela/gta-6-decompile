#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407bc970_0 s_140193010_1
#define s_1407bca00_33 s_1406efa50_0

struct s_1407bca00_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bca00_32) == 104, "");

struct s_140193010_1;
#define s_144e74860_0 class_1465ae260
struct class_1465ae260;

int32_t sub_1407bc8f0(void);
int32_t class_14648ffe0__vf50(void);
int32_t sub_1407bc970(struct s_1407bc970_0 *a1);
int32_t sub_1407bca00(struct s_144e74860_0 *a1);

#ifdef __cplusplus
}
#endif
