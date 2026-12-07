#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e4f60 FD_SLOTS_class_1463e61b0
struct class_1463e4f60_vtbl { FD_SLOTS_class_1463e4f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4f60_vtbl) == 88, "");
#define FD_SLOTS_class_1463e9dc0 FD_SLOTS_class_1463e4f60
struct class_1463e9dc0_vtbl { FD_SLOTS_class_1463e9dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9dc0_vtbl) == 88, "");
#define FD_FIELDS_class_1463e4f60 FD_FIELDS_class_1463e61b0 \
    uint16_t f0x20_16;
struct class_1463e4f60 { union { struct class_1463e4f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4f60 
#ifdef __cplusplus
struct class_1463e4f60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4f60) == 34, "");
#define FD_FIELDS_class_1463e9dc0 FD_FIELDS_class_1463e4f60 \
    uint8_t _pad_0x22[6]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463e9dc0 { union { struct class_1463e9dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9dc0) == 48, "");

struct class_1463e9dc0;

extern const uint8_t g_1463e9dc0[];

struct class_1463e9dc0 *sub_1432c6aa0(void);

#ifdef __cplusplus
}
#endif
