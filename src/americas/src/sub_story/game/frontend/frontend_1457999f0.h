#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c6020.h"

#define FD_SLOTS_class_146690fe0 FD_SLOTS_class_146690fb0
struct class_146690fe0_vtbl { FD_SLOTS_class_146690fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690fe0_vtbl) == 40, "");
#define FD_FIELDS_class_146690fe0 FD_FIELDS_class_146690fb0 \
    uint8_t _pad_0x60[8]; \
    uint64_t f0x68_64; \
    uint32_t f0x70_32; \
    uint8_t f0x74_8; \
    uint8_t _pad_0x75[11];
struct class_146690fe0 { union { struct class_146690fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690fe0 
#ifdef __cplusplus
struct class_146690fe0 * ctor(); struct class_146690fe0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690fe0) == 128, "");

struct class_146690fe0;

extern const uint8_t g_146690fe0[];


#ifdef __cplusplus
}
#endif
