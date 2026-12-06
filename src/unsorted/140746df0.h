#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140746df0_32 s_140001440_32
#define s_140746e40_32 s_140001440_32
#define s_140746e40_33 s_140096f50_44
#define s_140746e40_34 s_14042f250_33
#define s_140746e40_35 s_140050480_35

#define FD_SLOTS_class_146610e50 \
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
struct class_146610e50_vtbl { FD_SLOTS_class_146610e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146610e50_vtbl) == 88, "");
#define FD_FIELDS_class_146610e50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146610e50 { union { struct class_146610e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146610e50 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146610e50) == 24, "");
struct s_140746e40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[336];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746e40_0) == 352, "");

struct class_146610e50;
struct s_14004dc20_0;
struct s_140746e40_0;

int32_t sub_140746e40(struct s_140746e40_0 *a1);

#ifdef __cplusplus
}
#endif
