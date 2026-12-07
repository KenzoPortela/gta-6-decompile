#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141d00160.h"

#define FD_SLOTS_class_146483ef0 FD_SLOTS_class_14647e1f0
struct class_146483ef0_vtbl { FD_SLOTS_class_146483ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483ef0_vtbl) == 32, "");
#define FD_FIELDS_class_146483ef0 FD_FIELDS_class_14647e1f0 \
    uint8_t _pad_0xc[20];
struct class_146483ef0 { union { struct class_146483ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483ef0 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483ef0) == 32, "");

struct class_146483ef0;

extern const uint8_t g_146483ef0[];

struct class_146483ef0 *sub_143642020(void);
void sub_143642060(uint64_t a1, struct class_146483ef0 *a2);

#ifdef __cplusplus
}
#endif
