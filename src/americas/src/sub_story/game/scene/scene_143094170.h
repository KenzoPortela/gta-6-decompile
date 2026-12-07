#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430942e0_2 s_1400016d0_33
#define s_143094170_3 s_140001440_32
#define s_143094170_32 s_140001550_32
#define s_143094170_33 s_1402018a0_1
#define s_143094170_34 s_140003a10_33
#define s_143094170_35 s_140315c00_34
#define s_1430942e0_32 s_140001550_32
#define s_1430942e0_33 s_1402018a0_1
#define s_1430942e0_34 s_140003a10_33
#define s_1430942e0_35 s_140315c00_34
#define s_1430944a0_1 s_14002cac0_1
#define s_1430944e0_0 s_140001550_33
#define s_144e2d5a0_1 s_1400016d0_33

#define FD_SLOTS_class_1463c9000 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463c9000_vtbl { FD_SLOTS_class_1463c9000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c9000_vtbl) == 48, "");
#define FD_FIELDS_class_1463c9000 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463c9000 { union { struct class_1463c9000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c9000 
#ifdef __cplusplus
struct class_1463c9000 * ctor(); uint64_t vf1(void *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c9000) == 24, "");
#define s_143094410_32 class_146528800

struct class_1463c9000;
struct class_1463c9050;
struct class_14659e650;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_14002cac0_1;
struct s_140001550_33;
struct s_1400016d0_33;

extern uint64_t g_146aadd00;

struct class_14659e650 *class_1463c9050__vf2(void);
int8_t class_1463c9050__vf3(uint64_t a1, uint32_t a2);
void *class_1463c9050__vf4(uint64_t a1, void *a2);
void *sub_1430942d0(uint64_t a1, void *a2);
uint128_t sub_143094410(void *a1, void *a2, uint32_t a3);
void sub_1430944a0(void *a1, struct s_1430944a0_1 *a2, uint32_t a3);
uint64_t sub_1430944e0(struct s_1430944e0_0 *a1, uint32_t a2, float a3);
float sub_143094520(struct s_144e2d5a0_1 *a1, void *a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
