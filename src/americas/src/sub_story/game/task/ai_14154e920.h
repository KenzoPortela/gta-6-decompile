#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#define s_14154e920_32 s_14003d350_38

#define FD_SLOTS_class_146476400 FD_SLOTS_class_1464763b0
struct class_146476400_vtbl { FD_SLOTS_class_146476400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476400_vtbl) == 72, "");
#define FD_FIELDS_class_146476400 FD_FIELDS_class_1464763b0 \
    uint8_t _pad_0x18[16]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_146476400 { union { struct class_146476400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476400 
#ifdef __cplusplus
struct class_146476400 * ctor(); uint64_t vf1(struct s_14154e920_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476400) == 56, "");
struct s_14154e920_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e920_1) == 24, "");
#define s_14154e920_33 class_146628a10

struct class_1464763b0;
struct class_146476400;
struct class_146476810;
struct class_1464769b0;
struct s_14154e920_1;

extern const uint8_t g_146476810[];
extern const uint8_t g_1464769b0[];

void *sub_14154ea10(void *a1);

#ifdef __cplusplus
}
#endif
