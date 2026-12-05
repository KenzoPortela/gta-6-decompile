#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14006dc20.h"

#define FD_SLOTS_class_1461ce260 FD_SLOTS_class_1461e0350 \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1461ce260_vtbl { FD_SLOTS_class_1461ce260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ce260_vtbl) == 104, "");
#define FD_FIELDS_class_1461ce260 FD_FIELDS_class_1461e0350
struct class_1461ce260 { union { struct class_1461ce260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ce260 
#ifdef __cplusplus
struct class_1461ce260 * ctor(); struct class_1461ce260 * deleting_dtor(uint32_t a2); uint64_t vf2(uint32_t a2, uint32_t a3); void vf11(); void vf5(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ce260) == 96, "");
struct s_14031fe80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031fe80_0) == 48, "");

struct s_14031fe80_0;

struct s_14031fe80_0 *sub_14031fe80(struct s_14031fe80_0 *a1);

#ifdef __cplusplus
}
#endif
