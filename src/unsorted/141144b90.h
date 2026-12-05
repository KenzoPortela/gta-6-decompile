#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141144c00_0 s_1405cb100_0
#define s_141144b90_32 s_140341d40_32
#define s_141144b90_33 s_1409cfa60_34
#define s_141144d20_0 s_1405cb100_0

#define FD_SLOTS_class_146644cc0 \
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
struct class_146644cc0_vtbl { FD_SLOTS_class_146644cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146644cc0_vtbl) == 88, "");
#define FD_FIELDS_class_146644cc0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146644cc0 { union { struct class_146644cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146644cc0 
#ifdef __cplusplus
int8_t vf4(); struct class_146644cc0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146644cc0) == 24, "");

struct class_146644cc0;
struct s_1405cb100_0;
struct s_1405cb100_0;

void *sub_141144c00(struct s_141144c00_0 *a1);
int32_t sub_141144d20(struct s_141144d20_0 *a1);

#ifdef __cplusplus
}
#endif
