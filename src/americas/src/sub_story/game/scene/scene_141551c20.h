#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#define s_141551c20_0 s_140be86b0_0
#define s_141551c20_2 s_1402ab5e0_0
#define s_141551c20_32 s_140001550_32
#define s_141551c20_34 s_140003a10_33
#define s_141551c20_35 s_140003fc0_33
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_14652f3a0 FD_SLOTS_class_14652d5d0 \
    fn_t vf14;
struct class_14652f3a0_vtbl { FD_SLOTS_class_14652f3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652f3a0_vtbl) == 120, "");
#define FD_FIELDS_class_14652f3a0 FD_FIELDS_class_14652d5d0
struct class_14652f3a0 { union { struct class_14652f3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652f3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652f3a0) == 1640, "");
struct s_141551c20_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1776];
    uint32_t f0x700_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551c20_33) == 1796, "");

struct s_140be86b0_0;
struct s_1402ab5e0_0;
struct s_1404e9720_34;

extern const uint8_t g_14652e540[];
extern const uint8_t g_14652f3a0[];
extern uint32_t g_1492981b8;
extern uint8_t g_1492981bc[];

void *sub_141551c20(struct s_141551c20_0 *a1, void *a2, struct s_141551c20_2 *a3, struct s_145072400_1 *a4);

#ifdef __cplusplus
}
#endif
