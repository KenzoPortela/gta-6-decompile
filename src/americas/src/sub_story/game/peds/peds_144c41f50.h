#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#define s_144c41f50_32 s_140001550_32
#define s_144c41f50_33 s_140003a10_33
#define s_144c41f50_34 s_140003fc0_33
#define s_144c41f50_35 s_140003a10_33
#define s_144c42070_32 s_140001550_32
#define s_144c42070_33 s_140003a10_33
#define s_144c42070_34 s_140003fc0_33
#define s_144c42070_35 s_140003a10_33
#define s_144c421a0_32 s_140003fc0_36

#define FD_SLOTS_class_146715580 FD_SLOTS_class_14671af50 \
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
    fn_t vf20;
struct class_146715580_vtbl { FD_SLOTS_class_146715580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146715580_vtbl) == 168, "");
#define FD_FIELDS_class_146715580 FD_FIELDS_class_14671af50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64;  \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[16]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint8_t f0x84_8; \
            uint8_t _pad_0x85[3]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[3]; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64;  \
            union { uint64_t f0x98_64; struct class_14633d7c0 *f0x98_p; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[88]; \
            uint64_t f0x88_64; \
            uint8_t _pad1_0x90[12]; \
            uint32_t f0x9c_32; \
        }; \
    };
struct class_146715580 { union { struct class_146715580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146715580 
#ifdef __cplusplus
int32_t vf10(); struct class_146715580 * deleting_dtor(uint32_t a2); uint64_t vf11(); uint64_t vf20(void *a2, uint32_t a3); uint64_t vf7(uint64_t a2, struct class_146703960 *a3); void vf12(); void vf18(struct s_1400699b0_34 *a2, uint32_t a3, uint64_t a4); void vf19(struct class_146707380 *a2, uint32_t a3); void vf3(struct s_14023f840_35 *a2, uint8_t a3); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146715580) == 160, "");

struct class_146715580;

extern const uint8_t g_146715580[];

struct class_146715580 *sub_144c41f50(uint64_t a1);
struct class_146715580 *sub_144c42070(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
