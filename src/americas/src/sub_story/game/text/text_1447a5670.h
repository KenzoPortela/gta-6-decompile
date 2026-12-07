#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447a5670_3 s_1402529b0_3
#define s_1447a5670_34 s_14061c510_32
#define s_1447a5670_35 s_14061c510_35
#define s_1447a5670_1 s_142112df0_1
#define s_1447a5670_32 s_1402ad2d0_0
#define s_1447a5670_33 s_140187c20_33
#define s_1447a5670_36 s_140121f20_32
#define s_1447a5670_37 s_140003730_35

#define FD_SLOTS_class_1463369e0 \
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
    fn_t vf12;
struct class_1463369e0_vtbl { FD_SLOTS_class_1463369e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463369e0_vtbl) == 104, "");
#define FD_FIELDS_class_1463369e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463369e0 { union { struct class_1463369e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463369e0 
#ifdef __cplusplus
void vf5(struct s_142112df0_1 *a2, uint64_t a3, struct s_1402529b0_3 *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463369e0) == 24, "");

struct class_1463369e0;
struct s_142112df0_1;
struct s_1402529b0_3;

extern uint64_t g_149e49698;


#ifdef __cplusplus
}
#endif
