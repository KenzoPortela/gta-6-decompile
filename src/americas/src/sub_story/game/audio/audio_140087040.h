#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137810.h"
#define s_140087040_34 s_14004bc60_32
#define s_140087040_36 s_14004bc60_32
#define s_140087040_32 s_140001550_32
#define s_140087040_33 s_140003a10_33

#define FD_SLOTS_class_146558760 FD_SLOTS_class_14659ef10
struct class_146558760_vtbl { FD_SLOTS_class_146558760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146558760_vtbl) == 576, "");
#define FD_SLOTS_class_14659e760 FD_SLOTS_class_14659e690
struct class_14659e760_vtbl { FD_SLOTS_class_14659e760 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e760_vtbl) == 48, "");
#define FD_SLOTS_class_14659e9a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14659e9a0_vtbl { FD_SLOTS_class_14659e9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e9a0_vtbl) == 88, "");
#define FD_SLOTS_class_14659ea00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14659ea00_vtbl { FD_SLOTS_class_14659ea00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659ea00_vtbl) == 88, "");
#define FD_SLOTS_class_1465a1900 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465a1900_vtbl { FD_SLOTS_class_1465a1900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a1900_vtbl) == 40, "");
#define FD_SLOTS_class_1465a1930 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465a1930_vtbl { FD_SLOTS_class_1465a1930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a1930_vtbl) == 40, "");
#define FD_FIELDS_class_146558760 FD_FIELDS_class_14659ef10 \
    uint8_t _pad_0x26[2]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;
struct class_146558760 { union { struct class_146558760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146558760 
#ifdef __cplusplus
int16_t vf16(void *a2, struct s_143e3fe70_2 *a3); int32_t sub_143e3fef0(void *a2, struct s_143e3ff00_2 *a3); int32_t vf10(void *a2, struct s_143e3fe70_2 *a3); int32_t vf14(void *a2, struct s_143e40020_2 *a3); int32_t vf9(void *a2, struct s_143e3fd70_2 *a3); struct class_146558760 * ctor(uint64_t a2, uint64_t a3); struct class_146558760 * deleting_dtor(uint32_t a2); uint64_t sub_143e403e0(void *a2, struct s_143e403f0_2 *a3); uint64_t vf11(void *a2, struct s_143e3ff90_2 *a3); uint64_t vf13(void *a2, struct s_143e400b0_2 *a3); uint64_t vf15(void *a2, struct s_143e40140_2 *a3); uint64_t vf19(void *a2, struct s_143e40210_2 *a3); uint64_t vf20(void *a2, struct s_143e40360_2 *a3); uint64_t vf21(struct s_14005d3e0_0 *a2, struct s_143e402b0_2 *a3); uint64_t vf71(void *a2, struct class_14659e760 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146558760) == 72, "");
#define FD_FIELDS_class_14659e760 FD_FIELDS_class_14659e690 \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_14659e760 { union { struct class_14659e760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e760 
#ifdef __cplusplus
int32_t vf5(); struct class_14659e760 * ctor(struct s_14004bc60_32 *a2); struct class_14659e760 * deleting_dtor(uint32_t a2); uint64_t vf4(); void dtor(); void vf1(struct s_140001550_33 *a2, uint64_t a3); void vf2(struct s_144060fc0_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e760) == 32, "");
#define FD_FIELDS_class_14659e9a0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[16]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;
struct class_14659e9a0 { union { struct class_14659e9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e9a0 
#ifdef __cplusplus
int32_t vf2(); int8_t vf4(struct s_14405edf0_32 *a2); struct class_14659e9a0 * ctor(struct class_14659e760 *a2, void *a3); uint64_t vf3(struct s_14405edf0_32 *a2); uint64_t vf5(struct s_14405edf0_32 *a2); uint64_t vf9(uint32_t a2); void vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e9a0) == 56, "");
#define FD_FIELDS_class_14659ea00 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[16]; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[16];
struct class_14659ea00 { union { struct class_14659ea00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659ea00 
#ifdef __cplusplus
int32_t vf2(); int8_t vf4(struct s_14405edf0_32 *a2); struct class_14659ea00 * ctor(struct class_14659e760 *a2, void *a3); uint64_t vf3(struct s_14405edf0_32 *a2); uint64_t vf5(struct s_14405edf0_32 *a2); uint64_t vf9(int32_t a2); void vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659ea00) == 64, "");
#define FD_FIELDS_class_1465a1900 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_1465a1900 { union { struct class_1465a1900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a1900 
#ifdef __cplusplus
int8_t vf1(); int8_t vf2(uint64_t a2, uint64_t a3); int8_t vf4(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a1900) == 72, "");
#define FD_FIELDS_class_1465a1930 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[12]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_1465a1930 { union { struct class_1465a1930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a1930 
#ifdef __cplusplus
int8_t vf1(); int8_t vf2(); int8_t vf4(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a1930) == 80, "");
struct s_140087040_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140087040_38) == 30, "");
#define s_140087040_0 class_146558760
#define s_140087040_37 class_14659e700
#define s_140087040_35 class_14659e730
#define s_140087040_2 class_14659e760

#define s_140087040_0 class_146558760
struct class_146558760;
#define s_140087040_2 class_14659e760
struct class_14659e760;

extern const uint8_t g_1465a1900[];
extern const uint8_t g_1465a1930[];
extern const uint8_t g_14676224c[];

uint64_t sub_140087040(struct s_140087040_0 *a1, void *a2, struct s_140087040_2 *a3);

#ifdef __cplusplus
}
#endif
