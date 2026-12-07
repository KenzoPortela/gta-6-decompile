#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"

#define FD_SLOTS_class_14668d0a0 FD_SLOTS_class_14668d070
struct class_14668d0a0_vtbl { FD_SLOTS_class_14668d0a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668d0a0_vtbl) == 40, "");
#define FD_SLOTS_class_14668d130 FD_SLOTS_class_14668d0a0
struct class_14668d130_vtbl { FD_SLOTS_class_14668d130 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668d130_vtbl) == 40, "");
#define FD_FIELDS_class_14668d0a0 FD_FIELDS_class_14668d070 \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64;
struct class_14668d0a0 { union { struct class_14668d0a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668d0a0 
#ifdef __cplusplus
struct class_14668d0a0 * ctor(); struct class_14668d0a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668d0a0) == 80, "");
#define FD_FIELDS_class_14668d130 FD_FIELDS_class_14668d0a0 \
    uint32_t f0x50_32; \
    uint8_t f0x54_8; \
    uint8_t _pad_0x55[3];
struct class_14668d130 { union { struct class_14668d130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668d130 
#ifdef __cplusplus
struct class_14668d130 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668d130) == 88, "");

struct class_14668d130;

extern const uint8_t g_14668d130[];

struct class_14668d130 *sub_1448d34c0(void);
void sub_1448d34f0(uint64_t a1, struct class_14668d130 *a2);

#ifdef __cplusplus
}
#endif
