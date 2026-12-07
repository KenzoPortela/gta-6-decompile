#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1448c6350.h"

#define FD_SLOTS_class_14668e340 FD_SLOTS_class_146690ca0
struct class_14668e340_vtbl { FD_SLOTS_class_14668e340 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e340_vtbl) == 40, "");
#define FD_FIELDS_class_14668e340 FD_FIELDS_class_146690ca0 \
    uint16_t f0x48_16; \
    uint8_t _pad_0x4a[6];
struct class_14668e340 { union { struct class_14668e340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e340 
#ifdef __cplusplus
struct class_14668e340 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e340) == 80, "");

struct class_14668e340;

extern const uint8_t g_14668e340[];

struct class_14668e340 *sub_1448cfc70(void);
void sub_1448cfca0(uint64_t a1, struct class_14668e340 *a2);

#ifdef __cplusplus
}
#endif
