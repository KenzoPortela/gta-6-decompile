#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074bc50_0 s_14006aff0_33
#define s_14074bc70_1 s_140001550_33

struct s_14074bc70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074bc70_0) == 64, "");
#define s_14074bbf0_0 class_14633ba40

struct class_14633ba40;
struct s_14006aff0_33;
struct s_14074bc70_0;
struct s_140001550_33;

void sub_14074bbf0(struct class_14633ba40 *a1);
int32_t sub_14074bc50(struct s_14074bc50_0 *a1);
int32_t sub_14074bc70(struct s_14074bc70_0 *a1, struct s_14074bc70_1 *a2);

#ifdef __cplusplus
}
#endif
