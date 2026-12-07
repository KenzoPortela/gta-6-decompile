#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cba20 \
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
struct class_1465cba20_vtbl { FD_SLOTS_class_1465cba20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cba20_vtbl) == 88, "");
#define FD_FIELDS_class_1465cba20 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465cba20 { union { struct class_1465cba20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cba20 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1465cba20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cba20) == 24, "");

struct class_1465cba20;

extern const uint8_t g_1465cba20[];

struct class_1465cba20 *sub_1442e7ef0(void);
void sub_1442e7f20(uint64_t a1, struct class_1465cba20 *a2);

#ifdef __cplusplus
}
#endif
