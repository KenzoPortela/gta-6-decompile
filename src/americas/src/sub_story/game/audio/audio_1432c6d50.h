#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e4d80 FD_SLOTS_class_1463e61b0
struct class_1463e4d80_vtbl { FD_SLOTS_class_1463e4d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4d80_vtbl) == 88, "");
#define FD_FIELDS_class_1463e4d80 FD_FIELDS_class_1463e61b0 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1463e4d80 { union { struct class_1463e4d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4d80 
#ifdef __cplusplus
struct class_1463e4d80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4d80) == 40, "");

struct class_1463e4d80;

extern const uint8_t g_1463e4d80[];

struct class_1463e4d80 *sub_1432c6d50(void);
void sub_1432c6d80(uint64_t a1, struct class_1463e4d80 *a2);

#ifdef __cplusplus
}
#endif
