#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"
#define s_1409d25f0_1 s_1409d1f80_0
#define s_1409d25f0_2 s_1409d1f80_0
#define s_1409d29f0_0 s_1409d25f0_32

#define FD_SLOTS_class_1466263c0 FD_SLOTS_class_1466261a0
struct class_1466263c0_vtbl { FD_SLOTS_class_1466263c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466263c0_vtbl) == 264, "");
#define FD_FIELDS_class_1466263c0 FD_FIELDS_class_1466261a0 \
    uint64_t f0x4b8_64;
struct class_1466263c0 { union { struct class_1466263c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466263c0 
#ifdef __cplusplus
double vf12(); int32_t vf2(struct s_141581920_1 *a2); int32_t vf24(); int32_t vf27(); int32_t vf30(); int8_t vf13(); int8_t vf23(struct s_1419045c0_1 *a2, uint64_t a3, uint64_t a4); struct class_1466263c0 * ctor(); struct class_1466263c0 * deleting_dtor(uint32_t a2); uint64_t vf10(); uint64_t vf3(); uint64_t vf4(uint64_t a2); void * vf28(void *a2); void vf1(uint64_t a2); void vf22(); void vf26(); void vf32();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466263c0) == 1216, "");
struct s_1409d25f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1084];
    uint32_t f0x45c_32;
    uint8_t _pad_0x460[16];
    union { uint64_t f0x470_64; double f0x470_f64; };
    union { uint64_t f0x478_64; double f0x478_f64; };
    uint8_t f0x480_8;
    uint8_t f0x481_8;
    uint8_t _pad_0x482[42];
    uint8_t f0x4ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d25f0_32) == 1197, "");
struct s_1409d25f0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1084];
    uint32_t f0x45c_32;
    uint8_t _pad_0x460[16];
    union { uint64_t f0x470_64; double f0x470_f64; };
    union { uint64_t f0x478_64; double f0x478_f64; };
    uint8_t f0x480_8;
    uint8_t f0x481_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d25f0_33) == 1154, "");
#define s_1409d25f0_0 class_146627e80
#define s_1409d28c0_0 class_146627e80

struct class_1466263c0;
struct class_1466264d0;
struct class_1466266f0;
#define s_1409d25f0_0 class_146627e80
struct class_146627e80;
struct s_1409d1f80_0;
struct s_1409d1f80_0;
#define s_1409d28c0_0 class_146627e80
struct class_146627e80;
struct s_1409d25f0_32;

uint64_t sub_1409d25f0(struct s_1409d25f0_0 *a1, struct s_1409d25f0_1 *a2, struct s_1409d25f0_2 *a3);
void *sub_1409d28c0(struct s_1409d28c0_0 *a1);
uint64_t sub_1409d29f0(struct s_1409d29f0_0 *a1);

#ifdef __cplusplus
}
#endif
