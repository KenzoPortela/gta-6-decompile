#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144417890_1 s_1444166b0_1
#define s_144417890_32 s_140948260_0
#define s_144417890_34 s_14003a110_32
#define s_144417890_35 s_140001440_32
#define s_144417890_36 s_140080b90_33

#define FD_SLOTS_class_14660b510 \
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
struct class_14660b510_vtbl { FD_SLOTS_class_14660b510 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660b510_vtbl) == 88, "");
#define FD_FIELDS_class_14660b510 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_14660b510 { union { struct class_14660b510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660b510 
#ifdef __cplusplus
int8_t vf4(struct s_1444166b0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660b510) == 32, "");
struct s_144417890_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144417890_33) == 104936, "");

struct class_14660b510;
struct s_1444166b0_1;


#ifdef __cplusplus
}
#endif
