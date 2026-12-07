#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

#define FD_SLOTS_class_1467154d0 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_1467154d0_vtbl { FD_SLOTS_class_1467154d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467154d0_vtbl) == 168, "");
#define FD_FIELDS_class_1467154d0 FD_FIELDS_class_14671af50
struct class_1467154d0 { union { struct class_1467154d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467154d0 
#ifdef __cplusplus
__regs_t vf19(struct s_140065f80_16 *a2, uint32_t a3); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467154d0) == 48, "");

struct class_1467154d0;

extern const uint8_t g_1467154d0[];

struct class_1467154d0 *sub_144c43360(uint64_t a1);
struct class_1467154d0 *sub_144c433a0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
