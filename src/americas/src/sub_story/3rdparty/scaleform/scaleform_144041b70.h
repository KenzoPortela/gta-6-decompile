#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_144041ba0_32 s_140001830_35
#define s_144041bc0_0 s_140d7d450_2
#define s_144041d40_32 s_140007210_32

#define FD_SLOTS_class_146597c00 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall;
struct class_146597c00_vtbl { FD_SLOTS_class_146597c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597c00_vtbl) == 32, "");
#define FD_FIELDS_class_146597c00 FD_FIELDS_class_146639ac0 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[16]; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;
struct class_146597c00 { union { struct class_146597c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597c00 
#ifdef __cplusplus
void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146597c00) == 80, "");
struct s_144041ba0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144041ba0_0) == 48, "");
struct s_144041d40_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144041d40_0) == 104, "");
#define s_144041c80_32 class_146568df0
#define s_144041d40_1 class_146597c00

struct class_14658db40;
struct class_146597c00;
struct s_144041ba0_0;
struct s_140d7d450_2;
struct s_144041d40_0;

extern const uint8_t g_14658db40[];
extern const uint8_t g_146597c00[];

uint64_t sub_144041ba0(struct s_144041ba0_0 *a1);
void *sub_144041bc0(struct s_144041bc0_0 *a1, void *a2);
struct s_144041d40_0 *sub_144041d40(struct s_144041d40_0 *a1, struct class_146597c00 *a2);

#ifdef __cplusplus
}
#endif
