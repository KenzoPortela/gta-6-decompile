#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f16810_0 s_140886070_0
#define s_140f16780_1 s_140096f50_134
#define s_140f16780_32 s_140001440_32
#define s_140f16810_32 s_140001550_32
#define s_140f16810_33 s_140003a10_33
#define s_140f16810_34 s_140003fc0_33

#define FD_SLOTS_class_146621370 \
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
struct class_146621370_vtbl { FD_SLOTS_class_146621370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146621370_vtbl) == 88, "");
#define FD_FIELDS_class_146621370 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_146621370 { union { struct class_146621370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146621370 
#ifdef __cplusplus
int8_t vf4(struct s_140096f50_134 *a2); struct class_146621370 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146621370) == 32, "");

struct class_146621370;
struct s_140096f50_134;
struct s_140886070_0;

void sub_140f16810(struct s_140f16810_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
