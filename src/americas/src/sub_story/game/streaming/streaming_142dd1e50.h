#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"

#define FD_SLOTS_class_146383bb0 FD_SLOTS_class_146380190
struct class_146383bb0_vtbl { FD_SLOTS_class_146383bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146383bb0_vtbl) == 48, "");
#define FD_FIELDS_class_146383bb0 FD_FIELDS_class_146380190 \
    uint8_t _pad_0x69[7]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;
struct class_146383bb0 { union { struct class_146383bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146383bb0 
#ifdef __cplusplus
struct class_146383bb0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146383bb0) == 128, "");

struct class_146383bb0;

extern const uint8_t g_146383bb0[];

struct class_146383bb0 *sub_142dd1e50(void);
void sub_142dd1e90(uint64_t a1, struct class_146383bb0 *a2);

#ifdef __cplusplus
}
#endif
