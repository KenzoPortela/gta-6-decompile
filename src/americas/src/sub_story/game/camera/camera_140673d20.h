#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062da0.h"
#define s_140673d60_0 s_140055dd0_32
#define s_144ea4900_1 s_1400189b0_35

#define FD_SLOTS_class_1466755d0 FD_SLOTS_class_1466755b0
struct class_1466755d0_vtbl { FD_SLOTS_class_1466755d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466755d0_vtbl) == 24, "");
#define FD_FIELDS_class_1466755d0 FD_FIELDS_class_1466755b0
struct class_1466755d0 { union { struct class_1466755d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466755d0 
#ifdef __cplusplus
struct class_1466755d0 * ctor(uint64_t a2, struct s_1400189b0_35 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466755d0) == 1816, "");
struct s_140673d20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[448];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[56];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140673d20_0) == 536, "");
struct s_140673d20_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140673d20_1) == 24, "");
struct s_140673d20_16 {
    uint8_t _pad_0x0[1776];
    uint64_t f0x6f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140673d20_16) == 1784, "");

struct class_1466755b0;
struct class_1466755d0;
struct s_140673d20_0;
struct s_140673d20_1;
struct s_140673d20_16;
struct s_140055dd0_32;
struct s_1400189b0_35;

extern const uint8_t g_1466755b0[];
extern const uint8_t g_1466755d0[];

struct s_140673d20_16 *sub_140673d20(struct s_140673d20_0 *a1, struct s_140673d20_1 *a2);
void *sub_140673d60(struct s_140673d60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
