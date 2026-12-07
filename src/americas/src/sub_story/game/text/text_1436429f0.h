#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_141d00180.h"

#define FD_SLOTS_class_146483eb0 FD_SLOTS_class_14647e0b0
struct class_146483eb0_vtbl { FD_SLOTS_class_146483eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483eb0_vtbl) == 32, "");
#define FD_FIELDS_class_146483eb0 FD_FIELDS_class_14647e0b0 \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_146483eb0 { union { struct class_146483eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483eb0 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483eb0) == 48, "");

struct class_146483eb0;

extern const uint8_t g_146483eb0[];

struct class_146483eb0 *sub_1436429f0(void);
void sub_143642a30(uint64_t a1, struct class_146483eb0 *a2);

#ifdef __cplusplus
}
#endif
