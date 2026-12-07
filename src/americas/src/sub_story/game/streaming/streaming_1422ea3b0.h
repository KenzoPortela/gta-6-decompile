#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"

#define FD_SLOTS_class_1461ae6f0 FD_SLOTS_class_1461ae6b0
struct class_1461ae6f0_vtbl { FD_SLOTS_class_1461ae6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae6f0_vtbl) == 56, "");
#define FD_FIELDS_class_1461ae6f0 FD_FIELDS_class_1461ae6b0 \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64;  \
    uint16_t f0x48_16; \
    uint16_t f0x4a_16; \
    uint8_t _pad_0x4c[4];
struct class_1461ae6f0 { union { struct class_1461ae6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ae6f0 
#ifdef __cplusplus
struct class_1461ae6f0 * ctor(); struct class_1461ae6f0 * deleting_dtor(uint32_t a2); uint64_t vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae6f0) == 80, "");

struct class_1461ae6f0;

extern const uint8_t g_1461ae6f0[];

struct class_1461ae6f0 *sub_1422ea3b0(void);
void sub_1422ea3e0(uint64_t a1, struct class_1461ae6f0 *a2);

#ifdef __cplusplus
}
#endif
