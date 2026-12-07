#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443f0320_32 s_140001550_32
#define s_1443f0320_33 s_140003a10_33
#define s_1443f0320_34 s_140003fc0_33
#define s_1443f0320_35 s_140003a10_33

#define FD_SLOTS_class_14661bf10 \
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
struct class_14661bf10_vtbl { FD_SLOTS_class_14661bf10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661bf10_vtbl) == 88, "");
#define FD_FIELDS_class_14661bf10 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_14661bf10 { union { struct class_14661bf10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661bf10 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_14661bf10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661bf10) == 32, "");

struct class_14661bf10;

extern const uint8_t g_14661bf10[];

struct class_14661bf10 *sub_1443f02e0(void);
void sub_1443f0310(uint64_t a1, struct class_14661bf10 *a2);

#ifdef __cplusplus
}
#endif
