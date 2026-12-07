#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e6a10_0 s_140052c00_32
#define s_1451e6b80_0 s_140327f80_32
#define s_1451e6b60_32 s_14000cce0_38
#define s_1451e6b80_32 s_140001830_35

struct s_1451e6c00_32 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e6c00_32) == 456, "");
#define s_1451e6a10_1 class_14667aad0
#define s_1451e6ae0_0 class_14667aad0
#define s_1451e6af0_0 class_14667ab40

struct class_14667aad0;
struct class_14667ab40;
struct s_140052c00_32;
#define s_1451e6a10_1 class_14667aad0
struct class_14667aad0;
#define s_1451e6ae0_0 class_14667aad0
struct class_14667aad0;
#define s_1451e6af0_0 class_14667ab40
struct class_14667ab40;
struct s_140327f80_32;

int8_t sub_1451e6a10(struct s_1451e6a10_0 *a1, struct s_1451e6a10_1 *a2);
int8_t sub_1451e6ae0(struct s_1451e6ae0_0 *a1);
int32_t sub_1451e6af0(struct s_1451e6af0_0 *a1);
uint64_t class_14667ab40__vf12(struct class_14667ab40 *self);
int32_t sub_1451e6b80(struct s_1451e6b80_0 *a1);
uint64_t class_14667aad0__vf12(struct class_14667aad0 *self);

#ifdef __cplusplus
}
#endif
