#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1427001f0_32 s_1400019e0_34
#define s_1427001f0_33 s_1400019e0_34
#define s_142700310_32 s_140002320_36
#define s_142700310_33 s_140002320_36
#define s_142700310_34 s_1400019e0_34
#define s_142700310_35 s_1400019e0_34
#define s_142700550_32 s_140001440_34
#define s_142700550_33 s_140001440_34
#define s_142700690_32 s_140002320_36
#define s_1427006e0_32 s_140002320_36
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_1462b2900 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462b2900_vtbl { FD_SLOTS_class_1462b2900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b2900_vtbl) == 1128, "");
#define FD_SLOTS_class_14623d690 FD_SLOTS_class_1462b2900
struct class_14623d690_vtbl { FD_SLOTS_class_14623d690 } __attribute__((packed));
_Static_assert(sizeof(struct class_14623d690_vtbl) == 1128, "");
#define FD_FIELDS_class_1462b2900 FD_FIELDS_class_14620d720
struct class_1462b2900 { union { struct class_1462b2900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b2900 
#ifdef __cplusplus
struct class_1462b2900 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b2900) == 1640, "");
#define FD_FIELDS_class_14623d690 FD_FIELDS_class_1462b2900
struct class_14623d690 { union { struct class_14623d690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14623d690 
#ifdef __cplusplus
int32_t vf7(void *a2, uint64_t a3); int8_t vf2(struct s_1427004a0_1 *a2); struct class_14623d690 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint32_t a5); struct class_14623d690 * vf1(); uint64_t vf57(); uint64_t vf61();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14623d690) == 1640, "");
struct s_1427004a0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[140];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[3];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427004a0_1) == 204, "");

struct class_14623d690;
struct class_1462b2900;
struct s_1427004a0_1;
struct s_1400016d0_33;

extern const uint8_t g_14623d690[];
extern const uint8_t g_1462b2900[];


#ifdef __cplusplus
}
#endif
