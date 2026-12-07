#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#define s_14003bf10_2 s_140005030_32
#define s_14003bf10_32 s_14000b830_32
#define s_14003bf10_34 s_1400065c0_32
#define s_14003bf10_35 s_140005030_32
#define s_14003bf10_36 s_140001550_33
#define s_14003bf10_37 s_140005030_32
#define s_14003bf10_38 s_140001550_33
#define s_14003bf10_40 s_140005030_32
#define s_14003bf10_41 s_1400065c0_32
#define s_14003bf10_42 s_140001550_33
#define s_14003bf10_43 s_140005030_32

#define FD_SLOTS_class_1461ced80 FD_SLOTS_class_14658fe50 \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34;
struct class_1461ced80_vtbl { FD_SLOTS_class_1461ced80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ced80_vtbl) == 280, "");
#define FD_SLOTS_class_146505270 FD_SLOTS_class_14658fe50 \
    fn_t vf32__purecall;
struct class_146505270_vtbl { FD_SLOTS_class_146505270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146505270_vtbl) == 264, "");
#define FD_FIELDS_class_1461ced80 FD_FIELDS_class_14658fe50 \
    uint8_t _pad_0x160[232]; \
    uint64_t f0x248_64;  \
    uint32_t f0x250_32; \
    uint8_t _pad_0x254[4]; \
    uint32_t f0x258_32; \
    uint8_t _pad_0x25c[4]; \
    uint32_t f0x260_32; \
    uint32_t f0x264_32; \
    uint64_t f0x268_64;  \
    uint64_t f0x270_64;  \
    uint16_t f0x278_16; \
    uint16_t f0x27a_16; \
    uint8_t _pad_0x27c[4]; \
    uint32_t f0x280_32; \
    uint32_t f0x284_32; \
    uint64_t f0x288_64;  \
    uint32_t f0x290_32; \
    uint32_t f0x294_32; \
    uint64_t f0x298_64;  \
    uint8_t f0x2a0_8; \
    uint8_t _pad_0x2a1[23]; \
    uint64_t f0x2b8_64; \
    uint32_t f0x2c0_32; \
    uint32_t f0x2c4_32; \
    uint64_t f0x2c8_64;
struct class_1461ced80 { union { struct class_1461ced80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ced80 
#ifdef __cplusplus
int32_t vf22(uint32_t a2); int32_t vf34(); int32_t vf4(uint32_t a2); int8_t vf15(uint32_t a2, uint32_t a3); struct class_1461ced80 * deleting_dtor(uint32_t a2); struct s_1407b60f0_16 * vf6(uint32_t a2, void *a3); uint64_t dtor(); uint64_t vf26(uint32_t a2, struct s_140004ce0_1 *a3); uint64_t vf27(uint32_t a2, struct s_14001b020_1 *a3, void *a4); uint64_t vf29(uint32_t a2); uint64_t vf3(uint32_t a2, struct s_1404659b0_2 *a3); uint64_t vf7(uint32_t a2); uint64_t vf8(uint32_t a2); void * vf14(void *a2, uint32_t a3); void * vf28(void *a2, uint64_t a3, uint64_t a4); void vf10(struct s_140026960_0 *a2, uint64_t a3); void vf9(struct s_1407cb700_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ced80) == 720, "");
#define FD_FIELDS_class_146505270 FD_FIELDS_class_14658fe50
struct class_146505270 { union { struct class_146505270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146505270 
#ifdef __cplusplus
int32_t vf6(uint32_t a2); int32_t vf8(uint32_t a2); struct class_146505270 * deleting_dtor(uint32_t a2); uint64_t vf13(uint32_t a2); uint64_t vf20(uint32_t a2, struct s_140005030_32 *a3); void * vf28(void *a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146505270) == 352, "");
struct s_14003bf10_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003bf10_33) == 20, "");
struct s_14003bf10_39 {
    uint8_t _pad_0x0[153];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[458];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[44];
    uint8_t f0x294_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003bf10_39) == 661, "");
struct s_14003bf10_44 {
    uint8_t _pad_0x0[153];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[74];
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003bf10_44) == 236, "");
#define s_14003bf10_0 class_1461ced80

#define s_14003bf10_0 class_1461ced80
struct class_1461ced80;
struct s_140005030_32;

extern uint32_t g_147bba9a0;
extern uint32_t g_14999b414;
extern uint32_t g_14ab3ce00;
extern uint32_t g_14ab3ce04;
extern uint64_t g_14ab3ce78;
extern uint64_t g_14ab3ce88;
extern uint32_t g_14ab3ce90;
extern uint32_t g_14abcc4c0;

void sub_14003bf10(struct s_14003bf10_0 *a1, uint32_t a2, struct s_14003bf10_2 *a3);

#ifdef __cplusplus
}
#endif
