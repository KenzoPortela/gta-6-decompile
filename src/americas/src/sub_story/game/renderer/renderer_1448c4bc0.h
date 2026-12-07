#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"

#define FD_SLOTS_class_146691240 FD_SLOTS_class_1466915e0
struct class_146691240_vtbl { FD_SLOTS_class_146691240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691240_vtbl) == 40, "");
#define FD_FIELDS_class_146691240 FD_FIELDS_class_1466915e0 \
    uint8_t f0xd0_8; \
    uint8_t _pad_0xd1[7];
struct class_146691240 { union { struct class_146691240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691240 
#ifdef __cplusplus
struct class_146691240 * ctor(); struct class_146691240 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691240) == 216, "");

struct class_146691240;

extern const uint8_t g_146691240[];

struct class_146691240 *sub_1448c4bc0(void);
void sub_1448c4bf0(uint64_t a1, struct class_146691240 *a2);

#ifdef __cplusplus
}
#endif
