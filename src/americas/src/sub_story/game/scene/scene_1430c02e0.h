#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#define s_1430c02e0_0 s_1404b91d0_1
#define s_1430c02e0_34 s_14000bb40_32
#define s_1430c0570_0 s_14004d070_0
#define s_1400b25e0_0 s_14004d4a0_0
#define s_1403db380_0 s_14004cfa0_32

#define FD_SLOTS_class_1463cb510 FD_SLOTS_class_1463c9b40
struct class_1463cb510_vtbl { FD_SLOTS_class_1463cb510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb510_vtbl) == 56, "");
#define FD_FIELDS_class_1463cb510 FD_FIELDS_class_1463c9b40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1d[3]; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1d[7]; \
            uint32_t f0x24_32; \
        }; \
    };
struct class_1463cb510 { union { struct class_1463cb510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb510 
#ifdef __cplusplus
struct class_1463cb510 * ctor(void *a2, void *a3, uint8_t a4); struct class_1463cb510 * vf3(uint32_t a2); void ctor_2(); void vf5(struct s_14004d4a0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb510) == 40, "");
struct s_1430c02e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c02e0_32) == 16, "");
#define s_1430c02e0_33 class_146628a10
#define s_1430c05e0_32 class_146628a10

struct class_1463cb510;
#define s_14004d030_0 class_146400d50
struct class_146400d50;
struct s_14004d4a0_0;
struct s_14004cfa0_32;
struct s_1404b91d0_1;
struct s_14004d070_0;

extern const uint8_t g_1463cb510[];

uint64_t sub_1430c02e0(struct s_1430c02e0_0 *a1, uint32_t a2, struct s_14004d030_0 *a3, uint64_t a4);
void sub_1430c0530(uint64_t a1, struct s_1403db380_0 *a2);
void sub_1430c0570(struct s_1430c0570_0 *a1, void *a2);
int8_t class_1463cb510__vf0(uint64_t a1, uint32_t a2);
void *class_1463cb510__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
