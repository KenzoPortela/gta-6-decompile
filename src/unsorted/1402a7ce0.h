#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a7e40_0 s_140194bd0_0
#define s_1402a8000_0 s_140194bd0_0
#define s_1402a7e40_32 s_140108a20_32
#define s_1402a8000_32 s_140108a20_32

#define FD_SLOTS_class_1465a28e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465a28e0_vtbl { FD_SLOTS_class_1465a28e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a28e0_vtbl) == 72, "");
#define FD_FIELDS_class_1465a28e0 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t f0x11_8; \
    uint16_t f0x12_16; \
    uint32_t f0x14_32;
struct class_1465a28e0 { union { struct class_1465a28e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a28e0 
#ifdef __cplusplus
int32_t vf6(); int8_t vf4(struct s_1400f5270_32 *a2); struct class_1465a28e0 * ctor(uint8_t a2); struct class_1465a28e0 * ctor_2(struct class_1465a2bb0 *a2); struct class_1465a28e0 * ctor_3(); struct class_1465a28e0 * deleting_dtor(uint32_t a2); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a28e0) == 24, "");

struct class_1465a2830;
struct class_1465a28e0;
struct s_140194bd0_0;
struct s_140194bd0_0;

extern const uint8_t g_1465a28e0[];

void *sub_1402a7d90(void);
void sub_1402a7e40(struct s_1402a7e40_0 *a1, uint32_t a2);
void *sub_1402a7f40(uint64_t a1);
void sub_1402a8000(struct s_1402a8000_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
