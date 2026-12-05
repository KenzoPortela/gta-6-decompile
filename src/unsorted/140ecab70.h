#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ecac00_0 s_1402112f0_0
#define s_140ecab70_32 s_140001440_32

#define FD_SLOTS_class_146359500 \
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
struct class_146359500_vtbl { FD_SLOTS_class_146359500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146359500_vtbl) == 88, "");
#define FD_FIELDS_class_146359500 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146359500 { union { struct class_146359500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146359500 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146359500) == 24, "");

struct class_146359500;
struct s_14004dc20_0;
struct s_1402112f0_0;

extern uint8_t g_148f026d0[];
extern uint8_t g_148f026d8[];
extern uint8_t g_148f026dc[];
extern uint8_t g_148f026e0[];
extern uint64_t g_14abcdd58;

int32_t sub_140ecac00(struct s_140ecac00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
