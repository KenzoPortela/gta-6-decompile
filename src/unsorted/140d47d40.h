#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d47d60_1 s_1400b2bd0_32
#define s_140d47d60_32 s_1401d85a0_36
#define s_140d47d50_1 s_140060340_1

#define FD_SLOTS_class_146615dd0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_146615dd0_vtbl { FD_SLOTS_class_146615dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146615dd0_vtbl) == 128, "");
#define FD_FIELDS_class_146615dd0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[19]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_146615dd0 { union { struct class_146615dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146615dd0 
#ifdef __cplusplus
int32_t vf11(struct s_1400b2bd0_32 *a2, uint32_t a3); int32_t vf13(); int8_t vf15(int32_t a2, int32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146615dd0) == 48, "");

struct class_146615dd0;
struct s_140060340_1;
struct s_1400b2bd0_32;

int32_t class_146615e50__vf12(uint64_t a1, struct s_140d47d50_1 *a2);
int8_t sub_140d47db0(uint32_t a1, int32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
