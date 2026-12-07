#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#define s_1400c2400_34 s_1400c2400_32
#define s_1400c2400_35 s_1400c2400_32
#define s_1400c2400_36 s_1400c2400_32
#define s_1400c2400_37 s_1400c2400_32
#define s_1400c2400_38 s_140003730_35

#define FD_SLOTS_class_14667b090 FD_SLOTS_class_14667af70
struct class_14667b090_vtbl { FD_SLOTS_class_14667b090 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667b090_vtbl) == 208, "");
#define FD_SLOTS_class_14667b360 FD_SLOTS_class_14667af70 \
    fn_t vf26; \
    fn_t vf27;
struct class_14667b360_vtbl { FD_SLOTS_class_14667b360 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667b360_vtbl) == 224, "");
#define FD_SLOTS_class_14667b950 FD_SLOTS_class_14667af70
struct class_14667b950_vtbl { FD_SLOTS_class_14667b950 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667b950_vtbl) == 208, "");
#define FD_SLOTS_class_14667c1b0 FD_SLOTS_class_14667af70
struct class_14667c1b0_vtbl { FD_SLOTS_class_14667c1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667c1b0_vtbl) == 208, "");
#define FD_FIELDS_class_14667b090 FD_FIELDS_class_14667af70
struct class_14667b090 { union { struct class_14667b090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667b090 
#ifdef __cplusplus
int32_t vf17(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9); int32_t vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3); int32_t vf21(struct s_14029c530_1 *a2, void *a3, void *a4); int8_t vf23(struct s_1402bc310_32 *a2); struct class_14667b090 * ctor(void *a2); struct class_14667b090 * ctor(void *a2, uint64_t x1); struct class_14667b090 * ctor_2(void *a2, void *a3); struct class_14667b090 * ctor_3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667b090) == 408, "");
#define FD_FIELDS_class_14667b360 FD_FIELDS_class_14667af70
struct class_14667b360 { union { struct class_14667b360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667b360 
#ifdef __cplusplus
int16_t vf12(); int8_t vf14(uint16_t a2); int8_t vf15(struct s_14107e2e0_76 *a2, uint64_t a3); int8_t vf16(struct s_1447b82a0_36 *a2, void *a3, void *a4); int8_t vf23(struct s_1402bc310_32 *a2); int8_t vf3(); struct class_14667b360 * ctor(); struct class_14667b360 * ctor_2(void *a2); struct class_14667b360 * deleting_dtor(uint32_t a2); uint128_t vf20(void *a2, void *a3); uint64_t vf10(); uint64_t vf11(); uint64_t vf13(uint64_t a2, uint32_t a3); uint64_t vf24(); uint64_t vf26(uint64_t a2, uint64_t a3); uint64_t vf27(uint64_t a2, uint64_t a3); void dtor(); void vf19(struct s_1400095e0_32 *a2, uint64_t a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667b360) == 408, "");
#define FD_FIELDS_class_14667b950 FD_FIELDS_class_14667af70
struct class_14667b950 { union { struct class_14667b950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667b950 
#ifdef __cplusplus
int32_t vf17(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9); int32_t vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, int32_t a4); int8_t vf16(struct class_14667b360 *a2, struct s_140005a50_0 *a3, void *a4); int8_t vf18(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6); int8_t vf21(void *a2, void *a3, void *a4); int8_t vf23(struct s_1402bc310_32 *a2); struct class_14667b950 * ctor(uint128_t a2); struct class_14667b950 * ctor_2(); uint128_t vf20(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667b950) == 408, "");
#define FD_FIELDS_class_14667c1b0 FD_FIELDS_class_14667af70
struct class_14667c1b0 { union { struct class_14667c1b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667c1b0 
#ifdef __cplusplus
float vf24(); int8_t vf16(struct class_14667b360 *a2, struct s_140005a50_0 *a3, void *a4); int8_t vf23(struct s_1402bc310_32 *a2); uint32_t vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, int32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667c1b0) == 408, "");
struct s_1400c2400_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10];
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[82];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[32];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[73];
    uint8_t f0xfd_8;
    uint8_t f0xfe_8;
    uint8_t _pad_0xff[1];
    uint16_t f0x100_16;
    uint16_t f0x102_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c2400_0) == 260, "");
struct s_1400c2400_32 {
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c2400_32) == 824, "");
struct s_1400c2400_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c2400_33) == 32, "");

struct class_14667b360;
struct s_1400c2400_0;

extern const uint8_t g_14667c1b0[];
extern uint32_t g_1492de9d8;
extern uint64_t g_14a9b33c0;

struct class_14667b360 *sub_1400c2400(struct s_1400c2400_0 *a1);

#ifdef __cplusplus
}
#endif
