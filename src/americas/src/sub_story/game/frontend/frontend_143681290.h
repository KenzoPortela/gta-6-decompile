#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146488630 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146488630_vtbl { FD_SLOTS_class_146488630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488630_vtbl) == 64, "");
#define FD_FIELDS_class_146488630 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146488630 { union { struct class_146488630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488630 
#ifdef __cplusplus
void vf7(struct s_140003910_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146488630) == 24, "");

struct class_146488630;

extern const uint8_t g_146488630[];

struct class_146488630 *sub_143681290(void);
void sub_1436812c0(uint64_t a1, struct class_146488630 *a2);

#ifdef __cplusplus
}
#endif
