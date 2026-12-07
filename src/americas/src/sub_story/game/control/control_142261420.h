#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14225f700.h"

#define FD_SLOTS_class_146196870 FD_SLOTS_class_146196690
struct class_146196870_vtbl { FD_SLOTS_class_146196870 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196870_vtbl) == 72, "");
#define FD_SLOTS_class_1461968c0 FD_SLOTS_class_146196870
struct class_1461968c0_vtbl { FD_SLOTS_class_1461968c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461968c0_vtbl) == 72, "");
#define FD_FIELDS_class_146196870 FD_FIELDS_class_146196690 \
    uint64_t f0x8_64;
struct class_146196870 { union { struct class_146196870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196870 
#ifdef __cplusplus
struct class_146196870 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196870) == 16, "");
#define FD_FIELDS_class_1461968c0 FD_FIELDS_class_146196870
struct class_1461968c0 { union { struct class_1461968c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461968c0 
#ifdef __cplusplus
struct class_1461968c0 * ctor(void *a2); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461968c0) == 16, "");

struct class_146196870;
struct class_1461968c0;

extern const uint8_t g_146196870[];
extern const uint8_t g_1461968c0[];

int8_t class_146196870__vf0(uint64_t a1, void *a2);
void sub_142261460(void *a1);
void *class_146196870__vf1(uint64_t a1, void *a2);
int8_t class_1461968c0__vf0(uint64_t a1, void *a2);
void *class_1461968c0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
