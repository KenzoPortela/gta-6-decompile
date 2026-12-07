#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e51a0 FD_SLOTS_class_1463e61b0
struct class_1463e51a0_vtbl { FD_SLOTS_class_1463e51a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e51a0_vtbl) == 88, "");
#define FD_FIELDS_class_1463e51a0 FD_FIELDS_class_1463e61b0 \
    uint8_t _pad_0x20[32]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint8_t _pad_0x60[16]; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4];
struct class_1463e51a0 { union { struct class_1463e51a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e51a0 
#ifdef __cplusplus
struct class_1463e51a0 * ctor(); struct class_1463e51a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e51a0) == 128, "");

struct class_1463e51a0;

struct class_1463e51a0 *sub_1432c66e0(void);

#ifdef __cplusplus
}
#endif
