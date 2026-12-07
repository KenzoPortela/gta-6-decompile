#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"

#define FD_SLOTS_class_1461bc040 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23__purecall; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26__purecall; \
    fn_t vf27;
struct class_1461bc040_vtbl { FD_SLOTS_class_1461bc040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc040_vtbl) == 224, "");
#define FD_SLOTS_class_1461bea00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27;
struct class_1461bea00_vtbl { FD_SLOTS_class_1461bea00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bea00_vtbl) == 224, "");
#define FD_FIELDS_class_1461bc040 FD_FIELDS_class_1461b9c20 \
    uint32_t f0x98_32;
struct class_1461bc040 { union { struct class_1461bc040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc040 
#ifdef __cplusplus
struct class_1461bc040 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc040) == 156, "");
#define FD_FIELDS_class_1461bea00 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[4]; \
    uint8_t f0x3c_8; \
    uint8_t _pad_0x3d[11]; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[16]; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[36]; \
    uint8_t f0x8c_8; \
    uint8_t _pad_0x8d[11]; \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4]; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[4];
struct class_1461bea00 { union { struct class_1461bea00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bea00 
#ifdef __cplusplus
int32_t vf21(void *a2); int32_t vf22(void *a2); int8_t vf3(void *a2); void vf23(); void vf24();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bea00) == 168, "");

struct class_1461bc040;
struct class_1461bea00;

extern const uint8_t g_1461bc040[];
extern const uint8_t g_1461bea00[];
extern const uint8_t g_1461beae0[];
extern const uint8_t g_1461beaf0[];
extern const uint8_t g_1461beb00[];
extern const uint8_t g_1461beb10[];
extern const uint8_t g_1461beb20[];

struct class_1461bea00 *sub_1419e5ec0(void);

#ifdef __cplusplus
}
#endif
