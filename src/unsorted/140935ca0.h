#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140935ce0_1 s_14007c4d0_32

#define FD_SLOTS_class_146479210 \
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
struct class_146479210_vtbl { FD_SLOTS_class_146479210 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479210_vtbl) == 88, "");
#define FD_FIELDS_class_146479210 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[19];
struct class_146479210 { union { struct class_146479210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479210 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146479210) == 32, "");
struct s_140935ce0_0 {
    uint8_t _pad_0x0[4808];
    uint32_t f0x12c8_32;
    uint32_t f0x12cc_32;
    uint32_t f0x12d0_32;
    uint32_t f0x12d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935ce0_0) == 4824, "");

struct class_146479210;
struct s_14004dc20_0;
struct s_140935ce0_0;
struct s_14007c4d0_32;

int8_t sub_140935ce0(struct s_140935ce0_0 *a1, struct s_140935ce0_1 *a2);

#ifdef __cplusplus
}
#endif
