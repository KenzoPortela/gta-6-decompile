#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b1b10_0 s_1406b1ad0_0
#define s_1406b1b80_0 s_1406b1b60_0

#define FD_SLOTS_class_1463c84b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463c84b0_vtbl { FD_SLOTS_class_1463c84b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c84b0_vtbl) == 24, "");
#define FD_FIELDS_class_1463c84b0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32;
struct class_1463c84b0 { union { struct class_1463c84b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c84b0 
#ifdef __cplusplus
struct class_1463c84b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c84b0) == 20, "");
struct s_1406b1ad0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[1];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1ad0_0) == 68, "");
struct s_1406b1b60_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1b60_0) == 28, "");
#define s_1406b1b50_0 class_1463c84b0

struct class_1463c84b0;
struct s_1406b1ad0_0;
struct s_1406b1ad0_0;
#define s_1406b1b50_0 class_1463c84b0
struct class_1463c84b0;
struct s_1406b1b60_0;
struct s_1406b1b60_0;

extern const uint8_t g_1463c84b0[];

struct s_1406b1ad0_0 *sub_1406b1ad0(struct s_1406b1ad0_0 *a1);
uint128_t sub_1406b1b10(struct s_1406b1b10_0 *a1);
void sub_1406b1b50(struct s_1406b1b50_0 *a1);
uint128_t sub_1406b1b60(struct s_1406b1b60_0 *a1);
struct s_1406b1b80_0 *sub_1406b1b80(struct s_1406b1b80_0 *a1);

#ifdef __cplusplus
}
#endif
