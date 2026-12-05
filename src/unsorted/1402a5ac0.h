#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a5ac0_0 s_140095400_0
#define s_1402a5ca0_1 s_1400bd5f0_0
#define s_1402a5d10_1 s_140295a80_34
#define s_1402a5d10_32 s_1400019e0_34
#define s_1402a5d10_33 s_140001440_32
#define s_1402a5d10_34 s_1400019e0_34

#define FD_SLOTS_class_1463cfab0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463cfab0_vtbl { FD_SLOTS_class_1463cfab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cfab0_vtbl) == 40, "");
#define FD_FIELDS_class_1463cfab0 \
    uint32_t f0x8_32;
struct class_1463cfab0 { union { struct class_1463cfab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cfab0 
#ifdef __cplusplus
struct class_1463cfab0 * ctor(struct s_140295a80_34 *a2); void vf4(struct class_1463cfab0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cfab0) == 12, "");
struct s_1402a5b40_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5b40_0) == 160, "");
struct s_1402a5bb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5bb0_0) == 48, "");
struct s_1402a5c20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5c20_0) == 48, "");

struct class_1463cfab0;
struct s_140095400_0;
struct s_1402a5b40_0;
struct s_1402a5bb0_0;
struct s_1402a5c20_0;
struct s_1400bd5f0_0;
struct s_140295a80_34;

extern const uint8_t g_1463cfab0[];
extern uint8_t g_1480080a0[];

void sub_1402a5ac0(struct s_1402a5ac0_0 *a1);
void *sub_1402a5b40(struct s_1402a5b40_0 *a1);
int32_t sub_1402a5bb0(struct s_1402a5bb0_0 *a1, uint64_t a2);
void sub_1402a5c20(struct s_1402a5c20_0 *a1, int32_t a2);
uint64_t sub_1402a5ca0(void *a1, struct s_1402a5ca0_1 *a2);

#ifdef __cplusplus
}
#endif
