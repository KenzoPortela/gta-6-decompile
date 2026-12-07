#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#define s_140679b40_32 s_1400016d0_33
#define s_14067a020_32 s_1400016d0_33
#define s_14067a100_32 s_1400016d0_33
#define s_14067a450_0 s_1400016d0_33
#define s_14067a4a0_32 s_1400016d0_33
#define s_14067a5a0_32 s_1400016d0_33
#define s_14067a100_35 s_14002fc40_0
#define s_140679b40_1 s_140679050_1
#define s_14067a100_1 s_140679050_1
#define s_140679b40_34 s_140003340_34
#define s_140679b40_35 s_140003340_34
#define s_14067a100_34 s_140003340_34
#define s_14067a100_36 s_14042f250_33
#define s_14067a100_37 s_140003340_34
#define s_14067a5a0_34 s_140003340_34

#define FD_SLOTS_class_1463c4cc0 FD_SLOTS_class_1463c30a0
struct class_1463c4cc0_vtbl { FD_SLOTS_class_1463c4cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c4cc0_vtbl) == 1440, "");
#define FD_FIELDS_class_1463c4cc0 FD_FIELDS_class_1463c30a0
struct class_1463c4cc0 { union { struct class_1463c4cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c4cc0 
#ifdef __cplusplus
int32_t vf166(struct s_140679050_1 *a2); int32_t vf27(int32_t a2, uint32_t a3); int8_t vf168(); int8_t vf19(uint128_t a2); struct class_1463c4cc0 * ctor(uint64_t a2, uint64_t a3); struct class_1463c4cc0 * vf4(); uint64_t vf178(struct s_140001550_33 *a2, struct s_140001550_33 *a3); void vf12(struct s_140067360_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c4cc0) == 2974, "");
struct s_140679b40_33 {
    uint8_t _pad_0x0[872];
    uint8_t f0x368_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140679b40_33) == 873, "");
struct s_140679b40_36 {
    uint8_t _pad_0x0[5116];
    uint8_t f0x13fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140679b40_36) == 5117, "");
struct s_140679fd0_32 {
    uint8_t _pad_0x0[1026];
    uint16_t f0x402_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140679fd0_32) == 1028, "");
struct s_14067a100_33 {
    uint8_t _pad_0x0[4984];
    uint32_t f0x1378_32;
    uint8_t _pad_0x137c[128];
    uint8_t f0x13fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067a100_33) == 5117, "");
struct s_14067a5a0_33 {
    uint8_t _pad_0x0[4984];
    union { uint32_t f0x1378_32; float f0x1378_f32; };
    uint8_t _pad_0x137c[128];
    uint8_t f0x13fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067a5a0_33) == 5117, "");
#define s_14067a020_0 class_1463c6ea0
#define s_14067a4a0_0 class_1463c6ea0
#define s_14067a5a0_0 class_1463c6ea0

struct class_1463c4cc0;
struct class_1463c6ea0;
struct s_140679050_1;
struct s_140679050_1;
struct s_1400016d0_33;
#define s_14067a5a0_0 class_1463c6ea0
struct class_1463c6ea0;

void sub_140679fd0(uint32_t a1);
int8_t sub_14067a020(struct class_1463c6ea0 *a1);
int32_t sub_14067a450(struct s_14067a450_0 *a1, uint32_t a2);
int32_t sub_14067a4a0(struct class_1463c6ea0 *a1);
int8_t sub_14067a5a0(struct s_14067a5a0_0 *a1);

#ifdef __cplusplus
}
#endif
