#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b98260_32 s_14010ab40_32
#define s_140b98260_33 s_14010ab40_32
#define s_140b98260_0 s_14036ec40_0
#define s_140b98260_34 s_140014250_35
#define s_140b98260_35 s_140014c20_0

#define FD_SLOTS_class_1465e2540 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_1465e2540_vtbl { FD_SLOTS_class_1465e2540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2540_vtbl) == 160, "");
#define FD_FIELDS_class_1465e2540 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[4]; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[24];
struct class_1465e2540 { union { struct class_1465e2540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2540 
#ifdef __cplusplus
struct class_1465e2540 * ctor(); struct class_1465e2540 * ctor_2(uint32_t a2); struct class_1465e2540 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2540) == 48, "");
#define s_140b98260_1 class_1465e2540

struct s_14036ec40_0;
#define s_140b98260_1 class_1465e2540
struct class_1465e2540;

extern uint64_t g_149aaea60;

void sub_140b98260(struct s_140b98260_0 *a1, struct s_140b98260_1 *a2);
uint64_t class_1465e2ef0__vf17(void);
void sub_140b98350(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
