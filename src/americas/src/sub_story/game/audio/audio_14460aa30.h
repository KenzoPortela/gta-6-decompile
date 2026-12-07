#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146644120 \
    fn_t vf0; \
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
struct class_146644120_vtbl { FD_SLOTS_class_146644120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146644120_vtbl) == 88, "");
#define FD_FIELDS_class_146644120 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146644120 { union { struct class_146644120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146644120 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146644120 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146644120) == 24, "");

struct class_146644120;

extern const uint8_t g_146644120[];

struct class_146644120 *sub_14460aa30(void);
void sub_14460aa60(uint64_t a1, struct class_146644120 *a2);

#ifdef __cplusplus
}
#endif
