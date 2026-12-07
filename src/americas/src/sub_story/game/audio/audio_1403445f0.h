#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#define s_1403445f0_1 s_140004220_32
#define s_140344640_0 s_14016fd00_40

#define FD_SLOTS_class_1465262a8 FD_SLOTS_class_1461fd3d0
struct class_1465262a8_vtbl { FD_SLOTS_class_1465262a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465262a8_vtbl) == 16, "");
#define FD_SLOTS_class_1465262c0 FD_SLOTS_class_1461fd3b0
struct class_1465262c0_vtbl { FD_SLOTS_class_1465262c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465262c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465262a8 FD_FIELDS_class_1461fd3d0
struct class_1465262a8 { union { struct class_1465262a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465262a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465262a8) == 40, "");
#define FD_FIELDS_class_1465262c0 FD_FIELDS_class_1461fd3b0
struct class_1465262c0 { union { struct class_1465262c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465262c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465262c0) == 56, "");
#define s_140344660_0 class_1465262a8
#define s_140344660_32 class_1465262c0
#define s_140344660_33 class_1465262c0
#define s_140344660_34 class_1465262c0
#define s_140344660_35 class_1465262c0

struct class_1465262a8;
struct s_140004220_32;
struct s_14016fd00_40;

int32_t sub_1403445f0(struct class_1465262a8 *a1, struct s_1403445f0_1 *a2);
void sub_140344640(struct s_140344640_0 *a1, void *a2);
void *sub_140344660(struct class_1465262a8 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
