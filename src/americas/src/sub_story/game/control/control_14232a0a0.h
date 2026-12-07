#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"

#define FD_SLOTS_class_1461ba3e0 \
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
struct class_1461ba3e0_vtbl { FD_SLOTS_class_1461ba3e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba3e0_vtbl) == 224, "");
#define FD_FIELDS_class_1461ba3e0 FD_FIELDS_class_1461b9c20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x98[472]; \
            uint64_t f0x270_64;  \
            uint64_t f0x278_64; \
            uint8_t _pad_0x280[8]; \
            uint32_t f0x288_32; \
            uint32_t f0x28c_32; \
            uint32_t f0x290_32; \
            uint8_t _pad_0x294[4]; \
            uint32_t f0x298_32; \
            uint32_t f0x29c_32; \
            uint32_t f0x2a0_32; \
            uint32_t f0x2a4_32; \
            uint64_t f0x2a8_64;  \
            uint32_t f0x2b0_32; \
            uint8_t _pad_0x2b4[4]; \
            uint64_t f0x2b8_64; \
            uint32_t f0x2c0_32; \
            uint32_t f0x2c4_32; \
            uint64_t f0x2c8_64;  \
            uint16_t f0x2d0_16; \
            uint8_t f0x2d2_8; \
            uint8_t _pad_0x2d3[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[496]; \
            uint64_t f0x288_64; \
            uint64_t f0x290_64; \
            uint8_t _pad1_0x298[57]; \
            uint8_t f0x2d1_8; \
        }; \
    };
struct class_1461ba3e0 { union { struct class_1461ba3e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ba3e0 
#ifdef __cplusplus
int32_t vf15(); int32_t vf21(struct s_14232aa60_1 *a2); int32_t vf23(); struct class_1461ba3e0 * ctor(); struct class_1461ba3e0 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); uint64_t vf16(void *a2); uint64_t vf17(); uint64_t vf26(); uint64_t vf8(struct class_1463178b0 *a2); void dtor(); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba3e0) == 728, "");
struct s_14232a260_0 {
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[8];
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[4];
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14232a260_0) == 548, "");

struct class_1461ba3e0;
struct s_14232a260_0;

extern const uint8_t g_1461ba3e0[];
extern const uint8_t g_1461ba4c0[];
extern const uint8_t g_1461ba4d0[];
extern const uint8_t g_1461ba4e0[];
extern const uint8_t g_1461ba4f0[];
extern const uint8_t g_1461ba500[];
extern const uint8_t g_1461ba510[];
extern const uint8_t g_1461bc210[];
extern uint8_t g_14686a928[];
extern uint8_t g_14686a92c[];
extern uint8_t g_14686a930[];
extern uint8_t g_14686a934[];

struct class_1461ba3e0 *sub_14232a0a0(void);
void sub_14232a0d0(uint64_t a1, struct class_1461ba3e0 *a2);
uint64_t sub_14232a0e0(uint64_t a1, uint32_t a2);
uint64_t sub_14232a100(uint64_t a1, uint32_t a2);
uint64_t sub_14232a120(uint64_t a1, uint32_t a2);
uint64_t sub_14232a140(uint64_t a1, uint32_t a2);
uint64_t sub_14232a250(void *a1, uint32_t a2);
void sub_14232a260(struct s_14232a260_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
