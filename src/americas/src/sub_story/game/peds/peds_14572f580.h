#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#define s_145732db0_1 s_1410d6730_1
#define s_1457302b0_1 s_1410d6ba0_1
#define s_14572f940_0 s_142bd3820_38
#define s_14572f580_32 s_140050480_35
#define s_14572f9c0_0 s_140d6b210_32
#define s_14572fa20_1 s_1410d5e10_1
#define s_14572fad0_1 s_1410d5e10_1
#define s_14572fbb0_1 s_1410d5e10_1
#define s_14572fc90_1 s_1410d5e10_1
#define s_14572fd70_1 s_1410d5e10_1
#define s_14572fe60_1 s_1410d5e10_1
#define s_14572ff40_1 s_1410d5e10_1
#define s_145730060_1 s_1410d5e10_1
#define s_145730190_1 s_1410d5e10_1
#define s_145730370_1 s_1410d5e10_1
#define s_145730450_1 s_1410d5e10_1
#define s_145730550_1 s_1410d5e10_1
#define s_145730690_1 s_1410d5e10_1
#define s_1457307e0_1 s_1410d5e10_1
#define s_145730940_1 s_1410d5e10_1
#define s_145730aa0_1 s_1410d5e10_1
#define s_145730ba0_1 s_1410d5e10_1
#define s_145730d20_1 s_1410d5e10_1
#define s_145730ef0_1 s_1410d5e10_1
#define s_145731050_1 s_1410d5e10_1
#define s_145731220_1 s_1410d5e10_1
#define s_145731300_1 s_1410d5e10_1
#define s_145731440_1 s_1410d5e10_1
#define s_1457315e0_1 s_1410d5e10_1
#define s_1457316a0_1 s_1410d5e10_1
#define s_145731890_1 s_1410d5e10_1
#define s_145731a50_1 s_1410d5e10_1
#define s_145731bf0_1 s_1410d5e10_1
#define s_145731dd0_1 s_1410d5e10_1
#define s_145731fb0_1 s_1410d5e10_1
#define s_1457321a0_1 s_1410d5e10_1
#define s_145732390_1 s_1410d5e10_1
#define s_145732580_1 s_1410d5e10_1
#define s_1457327a0_1 s_141fee7a0_33
#define s_1457327c0_0 s_1400525e0_33
#define s_145732880_1 s_1410d5e10_1
#define s_145732a80_1 s_1410d5e10_1
#define s_145732b00_1 s_1410d5e10_1
#define s_145732b90_1 s_1410d5e10_1
#define s_145732f50_1 s_1410d5e10_1
#define s_145733210_1 s_1410d5e10_1
#define s_142bd3820_38 s_1413e4060_35
#define s_1410d6ba0_1 s_1410d5e10_1
#define s_1410d6730_1 s_1410d5e10_1

#define FD_SLOTS_class_1463eff40 FD_SLOTS_class_1463efe40
struct class_1463eff40_vtbl { FD_SLOTS_class_1463eff40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eff40_vtbl) == 56, "");
#define FD_SLOTS_class_1463f0440 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f0440_vtbl { FD_SLOTS_class_1463f0440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0440_vtbl) == 56, "");
#define FD_FIELDS_class_1463eff40 FD_FIELDS_class_1463efe40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x38_32; \
        }; \
    };
struct class_1463eff40 { union { struct class_1463eff40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eff40 
#ifdef __cplusplus
struct class_1463eff40 * ctor(struct s_1410d5e10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eff40) == 64, "");
#define FD_FIELDS_class_1463f0440 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint64_t f0x1c_64; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1463f0440 { union { struct class_1463f0440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0440 
#ifdef __cplusplus
struct class_1463f0440 * ctor(uint8_t a2, uint64_t a3); struct class_1463f0440 * ctor_2(struct s_1410d5e10_1 *a2); struct class_1463f0440 * sub_145739570(void *a2); struct class_1463f0440 * sub_145739580(void *a2); struct class_1463f0440 * sub_145739590(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0440) == 40, "");
struct s_1457327e0_0 {
    uint8_t _pad_0x0[1216];
    uint32_t f0x4c0_32;
    uint32_t f0x4c4_32;
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457327e0_0) == 1232, "");
#define s_145731810_0 class_1463efde0
#define s_14572f950_0 class_1463f1b30

struct class_1463efe40;
struct class_1463efec0;
struct class_1463eff00;
struct class_1463eff40;
struct class_1463eff80;
struct class_1463effc0;
struct class_1463f0000;
struct class_1463f0040;
struct class_1463f0080;
struct class_1463f00c0;
struct class_1463f0100;
struct class_1463f0140;
struct class_1463f0180;
struct class_1463f01c0;
struct class_1463f0200;
struct class_1463f0300;
struct class_1463f0380;
struct class_1463f0560;
struct class_1463f05c0;
struct class_1463f0640;
struct class_1463f0680;
struct class_1463f06c0;
struct class_1463f0740;
struct class_1463f0880;
struct class_1463f0b80;
struct class_1463f0bc0;
struct class_1463f0c00;
struct class_1463f0c40;
struct class_1463f1180;
struct class_1463f1ac0;
struct class_1463f1b30;
struct s_1413e4060_35;
struct s_140d6b210_32;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
#define s_145731810_0 class_1463efde0
struct class_1463efde0;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_141fee7a0_33;
struct s_1400525e0_33;
struct s_1457327e0_0;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;
struct s_1410d5e10_1;

extern const uint8_t g_1463eff40[];
extern const uint8_t g_1463f0180[];
extern const uint8_t g_1463f01b8[];
extern const uint8_t g_1463f0560[];

void sub_14572f940(struct s_14572f940_0 *a1);
void sub_14572f950(struct class_1463f1b30 *a1, void *a2);
struct s_14572f9c0_0 *sub_14572f9c0(struct s_14572f9c0_0 *a1, uint64_t a2);
struct class_1463f0640 *sub_14572ff30(struct class_1463f0640 *a1, void *a2);
struct class_1463f0c40 *sub_145730030(struct class_1463f0c40 *a1, void *a2);
struct class_1463f0c40 *sub_145730040(struct class_1463f0c40 *a1, void *a2);
struct class_1463f0c40 *sub_145730050(struct class_1463f0c40 *a1, void *a2);
struct class_1463f01c0 *sub_145730540(struct class_1463f01c0 *a1, void *a2);
struct class_1463f1180 *sub_145730680(struct class_1463f1180 *a1, void *a2);
struct class_1463f01c0 *sub_1457307d0(struct class_1463f01c0 *a1, void *a2);
struct class_1463f0b80 *sub_145730920(struct class_1463f0b80 *a1, void *a2);
struct class_1463f0b80 *sub_145730930(struct class_1463f0b80 *a1, void *a2);
struct class_1463f0c00 *sub_145730a80(struct class_1463f0c00 *a1, void *a2);
struct class_1463f0c00 *sub_145730a90(struct class_1463f0c00 *a1, void *a2);
struct class_1463f0bc0 *sub_145730b90(struct class_1463f0bc0 *a1, void *a2);
struct class_1463f0880 *sub_145730ee0(struct class_1463f0880 *a1, void *a2);
struct class_1463eff40 *sub_145731420(struct class_1463eff40 *a1, void *a2);
struct class_1463eff40 *sub_145731430(struct class_1463eff40 *a1, void *a2);
struct class_1463f0100 *sub_145731690(struct class_1463f0100 *a1, void *a2);
struct class_1463effc0 *sub_1457317f0(struct class_1463effc0 *a1, void *a2);
struct class_1463effc0 *sub_145731800(struct class_1463effc0 *a1, void *a2);
void sub_145731810(struct s_145731810_0 *a1, void *a2, uint32_t a3);
struct class_1463f0000 *sub_145731da0(struct class_1463f0000 *a1, void *a2);
struct class_1463f0000 *sub_145731db0(struct class_1463f0000 *a1, void *a2);
struct class_1463f0000 *sub_145731dc0(struct class_1463f0000 *a1, void *a2);
struct class_1463f0040 *sub_145731f90(struct class_1463f0040 *a1, void *a2);
struct class_1463f0040 *sub_145731fa0(struct class_1463f0040 *a1, void *a2);
struct class_1463f0080 *sub_145732560(struct class_1463f0080 *a1, void *a2);
struct class_1463f0080 *sub_145732570(struct class_1463f0080 *a1, void *a2);
struct class_1463f0680 *sub_145732760(struct class_1463f0680 *a1, void *a2);
struct class_1463f0680 *sub_145732770(struct class_1463f0680 *a1, void *a2);
struct class_1463f0680 *sub_145732780(struct class_1463f0680 *a1, void *a2);
void sub_145732790(void);
int32_t sub_1457327a0(struct s_1457327e0_0 *a1, struct s_1457327a0_1 *a2);
void sub_1457327c0(struct s_1457327c0_0 *a1);
void sub_1457327e0(struct s_1457327e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
