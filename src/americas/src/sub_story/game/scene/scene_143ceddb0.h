#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_143cee010_34 s_140212fd0_33
#define s_143cee010_32 s_140214df0_32
#define s_143cee010_33 s_142e81a50_0
#define s_143cee010_35 s_1402169a0_33
#define s_143cee010_36 s_1401808c0_33
#define s_143cee120_32 s_140001440_32
#define s_143cee120_34 s_140084350_37
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_146542730 FD_SLOTS_class_14647da00 \
    fn_t vf13;
struct class_146542730_vtbl { FD_SLOTS_class_146542730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542730_vtbl) == 112, "");
#define FD_SLOTS_class_146542970 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146542970_vtbl { FD_SLOTS_class_146542970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542970_vtbl) == 72, "");
#define FD_FIELDS_class_146542730 FD_FIELDS_class_14647da00 \
    union { uint64_t f0x30_64; struct class_146542970 *f0x30_p; };
struct class_146542730 { union { struct class_146542730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542730 
#ifdef __cplusplus
int32_t vf13(); struct class_146542730 * ctor(struct class_146542970 *a2, void *a3); uint64_t vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542730) == 56, "");
#define FD_FIELDS_class_146542970 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
            uint64_t f0x24_64; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146542970 { union { struct class_146542970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542970 
#ifdef __cplusplus
struct class_146542970 * ctor(); struct class_146542970 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542970) == 48, "");
struct s_143cee120_33 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cee120_33) == 1416, "");
#define s_143cede60_32 class_146628a10

struct class_146542730;
struct class_146542970;
struct class_14659e650;
struct s_140214df0_32;

extern const uint8_t g_146542730[];
extern const uint8_t g_146542970[];
extern uint64_t g_146c2fc28;

struct class_146542970 *sub_143ceddb0(void);
void sub_143cedde0(uint64_t a1, struct class_146542970 *a2);
int8_t class_146542970__vf5(uint64_t a1, uint32_t a2);
void *class_146542970__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146542970__vf8(void);
int8_t class_146542730__vf0(uint64_t a1, uint32_t a2);
void *class_146542730__vf1(uint64_t a1, void *a2);
uint64_t sub_143cee120(struct s_144db7a60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
