#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146609650 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146609650_vtbl { FD_SLOTS_class_146609650 } __attribute__((packed));
_Static_assert(sizeof(struct class_146609650_vtbl) == 88, "");
#define FD_FIELDS_class_146609650 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[64]; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32;
struct class_146609650 { union { struct class_146609650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146609650 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146609650 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146609650) == 104, "");

struct class_146609650;

extern const uint8_t g_146609650[];

void sub_14441b8c0(uint64_t a1, struct class_146609650 *a2);

#ifdef __cplusplus
}
#endif
