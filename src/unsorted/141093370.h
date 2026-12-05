#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141093370_32 s_140073030_34
#define s_141093400_32 s_1404502a0_32
#define s_144f9c190_1 s_140003910_0
#define s_144f9c190_2 s_140003910_0

#define FD_SLOTS_class_146488570 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146488570_vtbl { FD_SLOTS_class_146488570 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488570_vtbl) == 64, "");
#define FD_FIELDS_class_146488570 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146488570 { union { struct class_146488570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488570 
#ifdef __cplusplus
void vf7(struct s_140003910_0 *a2, struct s_140003910_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146488570) == 16, "");

struct class_146488570;
struct s_140003910_0;
struct s_140003910_0;

uint64_t sub_1410933e0(uint32_t a1, uint32_t a2);
uint64_t sub_1410933f0(uint32_t a1, uint32_t a2);
uint64_t sub_141093400(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
