#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14032c310.h"
#define s_144365310_32 s_140686490_0
#define s_144365360_32 s_144365360_16
#define s_144365390_16 s_1400668b0_32
#define s_144365390_32 s_1400668b0_32
#define s_1443653e0_16 s_140060340_1
#define s_1443653e0_32 s_140060340_1
#define s_144365400_32 s_14000e2a0_37
#define s_144365420_16 s_14000e2a0_37
#define s_144365450_32 s_14000e2a0_37
#define s_144365470_32 s_140014c60_34
#define s_1443654a0_32 s_1400095e0_35

#define FD_SLOTS_class_1465e24a0 FD_SLOTS_class_1465e1f90
struct class_1465e24a0_vtbl { FD_SLOTS_class_1465e24a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e24a0_vtbl) == 160, "");
#define FD_FIELDS_class_1465e24a0 FD_FIELDS_class_1465e1f90 \
    uint32_t f0x28_32; \
    uint8_t f0x2c_8;
struct class_1465e24a0 { union { struct class_1465e24a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e24a0 
#ifdef __cplusplus
struct class_1465e24a0 * ctor(); struct class_1465e24a0 * ctor_2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e24a0) == 45, "");
struct s_144365330_16 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144365330_16) == 69, "");
struct s_144365360_16 {
    uint8_t _pad_0x0[52];
    uint64_t f0x34_64;
    uint8_t _pad_0x3c[8];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144365360_16) == 69, "");
struct s_1443653b0_16 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443653b0_16) == 69, "");

struct class_1465e24a0;
struct class_1465e2540;
struct s_144365330_16;
struct s_1443653b0_16;
struct s_14000e2a0_37;

extern const uint8_t g_1465e24a0[];
extern const uint8_t g_1465e2540[];

int8_t sub_144365310(uint32_t a1);
struct s_144365330_16 *sub_144365330(uint32_t a1, float a2);
void sub_144365360(uint32_t a1);
void sub_144365390(uint32_t a1);
struct s_1443653b0_16 *sub_1443653b0(uint32_t a1, float a2);
void sub_1443653e0(uint32_t a1);
int8_t sub_144365400(uint32_t a1);
struct s_144365420_16 *sub_144365420(uint32_t a1, uint8_t a2);
int8_t sub_144365450(uint32_t a1);
void sub_144365470(uint32_t a1, void *a2);
void sub_1443654a0(uint32_t a1, void *a2);
uint64_t class_1465e2540__vf17(void);

#ifdef __cplusplus
}
#endif
