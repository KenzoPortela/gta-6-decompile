#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#define s_1442b3ba0_1 s_14007cb10_16
#define s_1442b3ca0_32 s_14007cb10_16
#define s_1442b3ca0_33 s_1404fa480_33
#define s_1442b3ca0_34 s_140080e00_33
#define s_1442b3ca0_35 s_14000e2a0_37
#define s_1442b3e60_32 s_1400535c0_34
#define s_1442b3e60_34 s_143684930_1
#define s_1442b3e60_35 s_142e7b760_0
#define s_1442b3e60_36 s_140057c80_38
#define s_1442b3e60_37 s_1404fa480_33
#define s_1442b4130_34 s_140057c80_38
#define s_1442b4130_35 s_140057c80_38
#define s_1442b4130_36 s_140057c80_38
#define s_1442b4230_33 s_140057c80_38
#define s_1442b4280_33 s_140057c80_38
#define s_1442b4280_34 s_140057c80_38
#define s_1442b4280_35 s_140057c80_38

#define FD_SLOTS_class_1465cfa70 FD_SLOTS_class_1465cf8b0
struct class_1465cfa70_vtbl { FD_SLOTS_class_1465cfa70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cfa70_vtbl) == 216, "");
#define FD_FIELDS_class_1465cfa70 FD_FIELDS_class_1465cf8b0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0xe0_64; struct class_1465cfff0 *f0xe0_p; }; \
            uint64_t f0xe8_64;  \
            uint16_t f0xf0_16; \
            uint16_t f0xf2_16; \
            uint8_t _pad_0xf4[4]; \
            uint32_t f0xf8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xe0[16]; \
            uint32_t f0xf0_32; \
        }; \
    };
struct class_1465cfa70 { union { struct class_1465cfa70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cfa70 
#ifdef __cplusplus
int8_t vf23(uint32_t a2); int8_t vf5(); struct class_1465cfa70 * ctor(struct s_14007cb10_16 *a2, struct class_1465cfff0 *a3); struct class_1465cfa70 * vf3(uint32_t a2); uint64_t vf11(); uint64_t vf22(); uint64_t vf24(); uint64_t vf4(); void ctor_2(); void vf25(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cfa70) == 252, "");
struct s_1442b3e60_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b3e60_33) == 56, "");
struct s_1442b4130_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b4130_32) == 104, "");
struct s_1442b4130_33 {
    uint8_t _pad_0x0[1332];
    uint32_t f0x534_32;
    uint32_t f0x538_32;
    uint8_t _pad_0x53c[26];
    uint8_t f0x556_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b4130_33) == 1367, "");
struct s_1442b4230_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b4230_32) == 104, "");
struct s_1442b4280_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b4280_32) == 104, "");
#define s_1442b3ac0_32 class_146628a10
#define s_1442b3d90_32 class_146628a10

struct class_14659e650;
struct class_1465cfa70;
struct class_1465cfff0;
struct s_14007cb10_16;

extern const uint8_t g_1465cfa70[];
extern uint64_t g_146cd52b0;

int8_t class_1465cfff0__vf5(uint64_t a1, uint32_t a2);
void *class_1465cfff0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465cfff0__vf8(void);
int8_t class_1465cfa70__vf0(uint64_t a1, uint32_t a2);
void *class_1465cfa70__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
