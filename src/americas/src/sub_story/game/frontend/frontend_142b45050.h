#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44a00.h"

#define FD_SLOTS_class_146333730 FD_SLOTS_class_1463336b0
struct class_146333730_vtbl { FD_SLOTS_class_146333730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333730_vtbl) == 24, "");
#define FD_FIELDS_class_146333730 FD_FIELDS_class_1463336b0 \
    uint8_t _pad_0x34[52]; \
    uint64_t f0x68_64; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4];
struct class_146333730 { union { struct class_146333730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333730 
#ifdef __cplusplus
struct class_146333730 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333730) == 120, "");

struct class_146333730;

extern const uint8_t g_146333730[];

struct class_146333730 *sub_142b45050(void);
void sub_142b45080(uint64_t a1, struct class_146333730 *a2);

#ifdef __cplusplus
}
#endif
