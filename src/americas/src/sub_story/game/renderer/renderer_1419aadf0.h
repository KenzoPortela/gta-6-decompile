#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"

#define FD_SLOTS_class_1463f1d10 FD_SLOTS_class_1463f31c0
struct class_1463f1d10_vtbl { FD_SLOTS_class_1463f1d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1d10_vtbl) == 24, "");
#define FD_FIELDS_class_1463f1d10 FD_FIELDS_class_1463f31c0 \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_1463f1d10 { union { struct class_1463f1d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1d10 
#ifdef __cplusplus
struct class_1463f1d10 * ctor(); struct class_1463f1d10 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1d10) == 40, "");

struct class_1463f1d10;

extern const uint8_t g_1463f1d10[];

struct class_1463f1d10 *sub_1419aadf0(void);

#ifdef __cplusplus
}
#endif
