#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#define s_144237270_0 s_144237200_0
#define s_1442372e0_0 s_144237200_0
#define s_144237350_0 s_144237200_0
#define s_1442373d0_0 s_144237200_0
#define s_144237420_0 s_144237200_0
#define s_144237490_0 s_144237200_0
#define s_144237500_0 s_144237200_0

#define FD_SLOTS_class_1466417d0 FD_SLOTS_class_146641380
struct class_1466417d0_vtbl { FD_SLOTS_class_1466417d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466417d0_vtbl) == 40, "");
#define FD_SLOTS_class_146641860 FD_SLOTS_class_1466412a0 \
    fn_t vf3; \
    fn_t vf4;
struct class_146641860_vtbl { FD_SLOTS_class_146641860 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641860_vtbl) == 40, "");
#define FD_FIELDS_class_1466417d0 FD_FIELDS_class_146641380 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[28];
struct class_1466417d0 { union { struct class_1466417d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466417d0 
#ifdef __cplusplus
int32_t vf1(); struct class_1466417d0 * ctor(); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466417d0) == 80, "");
#define FD_FIELDS_class_146641860 FD_FIELDS_class_1466412a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[8]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_146641860 { union { struct class_146641860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641860 
#ifdef __cplusplus
int32_t vf1(); struct class_146641860 * ctor(); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641860) == 40, "");
struct s_144237200_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144237200_0) == 52, "");

struct class_1465bdc20;
struct class_146641380;
struct class_1466417d0;
struct class_146641800;
struct class_146641830;
struct class_146641860;
struct class_1466482b0;
struct s_144237200_0;
struct s_144237200_0;
struct s_144237200_0;
struct s_144237200_0;
struct s_144237200_0;
struct s_144237200_0;
struct s_144237200_0;
struct s_144237200_0;

extern const uint8_t g_1465bdc20[];

uint64_t sub_144237070(struct s_1442373d0_0 *a1);
void *sub_1442370f0(void *a1);
struct class_1466417d0 *sub_144237200(struct s_144237200_0 *a1);
struct class_146641800 *sub_144237270(struct s_144237270_0 *a1);
struct class_146641830 *sub_1442372e0(struct s_1442372e0_0 *a1);
struct class_146641860 *sub_144237350(struct s_144237350_0 *a1);
struct class_146641380 *sub_1442373d0(struct s_1442373d0_0 *a1);
struct class_1466482b0 *sub_144237420(struct s_144237420_0 *a1);
uint64_t sub_144237490(struct s_144237490_0 *a1);
uint64_t sub_144237500(struct s_144237500_0 *a1);

#ifdef __cplusplus
}
#endif
