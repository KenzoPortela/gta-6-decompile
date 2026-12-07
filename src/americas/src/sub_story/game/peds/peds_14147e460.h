#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14147e460_1 s_14002dec0_36
#define s_14147e460_32 s_140001440_32
#define s_14147e460_33 s_14010a760_32
#define s_14147e4d0_32 s_140001550_32
#define s_14147e4d0_33 s_140003a10_33
#define s_14147e4d0_34 s_140052c00_37

struct s_14147e4d0_0 {
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64;
    uint8_t _pad_0x360[16];
    uint64_t f0x370_64;
    uint8_t _pad_0x378[16305];
    uint8_t f0x4329_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e4d0_0) == 17194, "");

struct s_14002dec0_36;
struct s_14147e4d0_0;

void class_1465d2900__vf1(uint64_t a1, struct s_14147e460_1 *a2);
void sub_14147e4d0(struct s_14147e4d0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
