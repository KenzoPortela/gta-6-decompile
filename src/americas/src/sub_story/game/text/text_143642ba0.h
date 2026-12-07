#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_141d00180.h"

#define FD_SLOTS_class_146483e70 FD_SLOTS_class_14647e0b0
struct class_146483e70_vtbl { FD_SLOTS_class_146483e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483e70_vtbl) == 32, "");
#define FD_FIELDS_class_146483e70 FD_FIELDS_class_14647e0b0 \
    uint8_t _pad_0xc[20];
struct class_146483e70 { union { struct class_146483e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483e70 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483e70) == 32, "");

struct class_146483e70;

extern const uint8_t g_146483e70[];

struct class_146483e70 *sub_143642ba0(void);
void sub_143642be0(uint64_t a1, struct class_146483e70 *a2);

#ifdef __cplusplus
}
#endif
