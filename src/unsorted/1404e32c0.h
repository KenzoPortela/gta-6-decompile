#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404e33d0_0 s_1404e3040_0
#define s_1404e3460_0 s_1404e3040_0
#define s_1404e3510_0 s_1404e3040_0
#define s_1404e3740_0 s_1404e3040_0
#define s_1404e37a0_0 s_1404e3040_0
#define s_1404e3840_0 s_1404e3040_0
#define s_1404e39e0_0 s_1404e3040_0
#define s_1404e3b90_0 s_1404e3040_0
#define s_1404e32f0_2 s_1404e3090_2
#define s_1404e3900_2 s_1404e3090_2
#define s_1404e3090_2 s_140003730_35
#define s_1404e3d50_0 s_1404e3040_0
#define s_1404e5520_0 s_1404e3040_0

#define FD_SLOTS_class_146397430 \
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
    fn_t vf11__purecall; \
    fn_t vf12;
struct class_146397430_vtbl { FD_SLOTS_class_146397430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397430_vtbl) == 104, "");
#define FD_FIELDS_class_146397430 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_146397430 { union { struct class_146397430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397430 
#ifdef __cplusplus
int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); struct class_146397430 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397430) == 40, "");

struct class_1463973c0;
struct class_146397430;
struct s_140003730_35;
struct s_1404e3040_0;
struct s_1404e3040_0;
struct s_1404e3040_0;
struct s_1404e3040_0;
struct s_1404e3040_0;
struct s_1404e3040_0;
struct s_140003730_35;
struct s_1404e3040_0;
struct s_1404e3040_0;
struct s_1404e3040_0;
struct s_1404e3040_0;

extern const uint8_t g_1467783f3[];
extern const uint8_t g_146789c42[];

int8_t sub_1404e32c0(struct s_1404e3b90_0 *a1, void *a2, uint64_t a3);
int32_t sub_1404e32d0(struct s_1404e5520_0 *a1, void *a2, void *a3);
int8_t sub_1404e32e0(struct s_1404e3d50_0 *a1, void *a2, uint64_t a3);
int8_t sub_1404e33d0(struct s_1404e33d0_0 *a1, void *a2, void *a3);
int8_t sub_1404e3460(struct s_1404e3460_0 *a1);
int8_t sub_1404e3510(struct s_1404e3510_0 *a1, void *a2, float a3);
int8_t sub_1404e36f0(uint32_t a1, uint32_t a2);
void *sub_1404e3700(uint32_t a1);
int8_t sub_1404e3730(uint8_t a1);
int8_t sub_1404e3740(struct s_1404e3740_0 *a1, void *a2);
int8_t sub_1404e3780(uint8_t a1, int32_t a2);
int8_t sub_1404e3790(uint8_t a1, int32_t a2);
int32_t sub_1404e37a0(struct s_1404e37a0_0 *a1, uint64_t a2);
int32_t sub_1404e3840(struct s_1404e3840_0 *a1, void *a2);
int8_t sub_1404e39d0(struct s_1404e39e0_0 *a1, void *a2, uint64_t a3);
int8_t sub_1404e39e0(struct s_1404e39e0_0 *a1, void *a2, uint32_t a3);
int8_t sub_1404e3b90(struct s_1404e3b90_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
