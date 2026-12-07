#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_146646b80 FD_SLOTS_class_146647b40
struct class_146646b80_vtbl { FD_SLOTS_class_146646b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646b80_vtbl) == 32, "");
#define FD_FIELDS_class_146646b80 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[4]; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_146646b80 { union { struct class_146646b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646b80 
#ifdef __cplusplus
struct class_1465b9750 * vf1(); struct class_146646b80 * ctor(); struct class_146646b80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646b80) == 40, "");

struct class_1465be420;
struct class_146646b80;

extern const uint8_t g_1465be420[];


#ifdef __cplusplus
}
#endif
