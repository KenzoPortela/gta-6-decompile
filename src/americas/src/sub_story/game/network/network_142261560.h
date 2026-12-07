#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14225f700.h"

#define FD_SLOTS_class_146196910 FD_SLOTS_class_146196690
struct class_146196910_vtbl { FD_SLOTS_class_146196910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196910_vtbl) == 72, "");
#define FD_SLOTS_class_146196960 FD_SLOTS_class_146196910
struct class_146196960_vtbl { FD_SLOTS_class_146196960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196960_vtbl) == 72, "");
#define FD_SLOTS_class_1461969b0 FD_SLOTS_class_146196910
struct class_1461969b0_vtbl { FD_SLOTS_class_1461969b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461969b0_vtbl) == 72, "");
#define FD_FIELDS_class_146196910 FD_FIELDS_class_146196690 \
    uint64_t f0x8_64;
struct class_146196910 { union { struct class_146196910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196910 
#ifdef __cplusplus
struct class_146196910 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196910) == 16, "");
#define FD_FIELDS_class_146196960 FD_FIELDS_class_146196910
struct class_146196960 { union { struct class_146196960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196960 
#ifdef __cplusplus
struct class_146196960 * ctor(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196960) == 16, "");
#define FD_FIELDS_class_1461969b0 FD_FIELDS_class_146196910
struct class_1461969b0 { union { struct class_1461969b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461969b0 
#ifdef __cplusplus
struct class_1461969b0 * ctor(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461969b0) == 16, "");

struct class_146196910;
struct class_146196960;
struct class_1461969b0;

extern const uint8_t g_146196910[];
extern const uint8_t g_146196960[];
extern const uint8_t g_1461969b0[];

int8_t class_146196910__vf0(uint64_t a1, void *a2);
void sub_1422615a0(void *a1);
void *class_146196910__vf1(uint64_t a1, void *a2);
int8_t class_146196960__vf0(uint64_t a1, void *a2);
void sub_142261640(void *a1);
void *class_146196960__vf1(uint64_t a1, void *a2);
void *sub_142261670(uint64_t a1, void *a2);
int8_t class_1461969b0__vf0(uint64_t a1, void *a2);
void sub_1422616f0(void *a1);
void *class_1461969b0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
