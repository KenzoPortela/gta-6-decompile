#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1437810b0.h"
#define s_141d6af10_32 s_1400095e0_32
#define s_141d6af10_33 s_140061300_0

#define FD_SLOTS_class_14650ee50 FD_SLOTS_class_14650a460 \
    fn_t vf1;
struct class_14650ee50_vtbl { FD_SLOTS_class_14650ee50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ee50_vtbl) == 16, "");
#define FD_FIELDS_class_14650ee50 FD_FIELDS_class_14650a460 \
    uint8_t _pad_0xac[4];
struct class_14650ee50 { union { struct class_14650ee50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ee50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ee50) == 176, "");

extern const uint8_t g_14650ee50[];

void sub_141d6af10(void *a1);

#ifdef __cplusplus
}
#endif
