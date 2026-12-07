#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"

#define FD_SLOTS_class_1461b75b0 \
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
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31;
struct class_1461b75b0_vtbl { FD_SLOTS_class_1461b75b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b75b0_vtbl) == 256, "");
#define FD_SLOTS_class_1461b7700 \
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
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31;
struct class_1461b7700_vtbl { FD_SLOTS_class_1461b7700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b7700_vtbl) == 256, "");
#define FD_SLOTS_class_1461cdb10 FD_SLOTS_class_1461ca4e0 \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1461cdb10_vtbl { FD_SLOTS_class_1461cdb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cdb10_vtbl) == 88, "");
#define FD_FIELDS_class_1461b75b0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[112]; \
    union { uint64_t f0xa0_64; double f0xa0_f64; }; \
    union { uint64_t f0xa8_64; double f0xa8_f64; };
struct class_1461b75b0 { union { struct class_1461b75b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b75b0 
#ifdef __cplusplus
struct class_1461b75b0 * ctor(); void vf29(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b75b0) == 176, "");
#define FD_FIELDS_class_1461b7700 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[112]; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[160]; \
            uint64_t f0xa8_64; \
        }; \
    };
struct class_1461b7700 { union { struct class_1461b7700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b7700 
#ifdef __cplusplus
struct class_1461b7700 * ctor(); void vf29(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b7700) == 176, "");
#define FD_FIELDS_class_1461cdb10 FD_FIELDS_class_1461ca4e0 \
    uint64_t f0x8_64;
struct class_1461cdb10 { union { struct class_1461cdb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cdb10 
#ifdef __cplusplus
struct class_1461cdb10 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cdb10) == 16, "");

struct class_1461b75b0;
struct class_1461b7700;
struct class_1461bba20;
struct class_1461cdb10;
struct class_14659e650;

extern const uint8_t g_1461b75b0[];
extern const uint8_t g_1461b76b0[];
extern const uint8_t g_1461b76c0[];
extern const uint8_t g_1461b76d0[];
extern const uint8_t g_1461b76e0[];
extern const uint8_t g_1461b76f0[];
extern const uint8_t g_1461b7700[];
extern const uint8_t g_1461cdb10[];
extern uint64_t g_146866448;
extern uint32_t g_146866458;
extern uint8_t g_14686a808[];
extern uint8_t g_14686a80c[];
extern uint64_t g_146885878;

struct class_1461b7700 *sub_14233aa70(void);
void sub_14233aaa0(uint64_t a1, struct class_1461b7700 *a2);
uint64_t sub_14233ab20(void *a1, uint32_t a2);
struct class_1461bba20 *sub_14233ab30(struct class_1461bba20 *a1, uint32_t a2);
uint64_t sub_14233ab60(void *a1, uint32_t a2);
uint64_t sub_14233ab70(void *a1, uint32_t a2);
uint64_t sub_14233ab80(void *a1, uint32_t a2);
uint64_t sub_14233ab90(void *a1, uint32_t a2);
struct class_14659e650 *class_1461b7700__vf2(void);
int8_t class_1461b7700__vf3(uint64_t a1, void *a2);
void *class_1461b7700__vf4(uint64_t a1, void *a2);
struct class_14659e650 *class_1461cdb10__vf6(void);
void sub_14233acd0(void *a1);
uint64_t sub_14233ace0(uint64_t a1, uint32_t a2);
uint64_t sub_14233ad00(uint64_t a1, uint32_t a2);
struct class_1461b75b0 *sub_14233ad20(void);
void sub_14233ad50(uint64_t a1, struct class_1461b75b0 *a2);

#ifdef __cplusplus
}
#endif
