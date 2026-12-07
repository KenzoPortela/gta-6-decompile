#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14372a400_32 s_140051d40_34
#define s_14372a400_33 s_14003d350_38
#define s_14372a400_35 s_14001a900_38

#define FD_SLOTS_class_1464f1890 \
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
struct class_1464f1890_vtbl { FD_SLOTS_class_1464f1890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f1890_vtbl) == 88, "");
#define FD_FIELDS_class_1464f1890 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1464f1890 { union { struct class_1464f1890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f1890 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f1890) == 24, "");
struct s_14372a400_34 {
    uint8_t _pad_0x0[432];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[53];
    uint8_t f0x1e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14372a400_34) == 490, "");

struct class_1464f1890;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
