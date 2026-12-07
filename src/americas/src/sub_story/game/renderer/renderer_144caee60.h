#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#define s_144caef10_32 s_14004a9e0_33
#define s_144caef70_32 s_14004a9e0_33
#define s_144caefc0_32 s_14004a9e0_33
#define s_144caf050_32 s_14004a9e0_33
#define s_144caf200_32 s_14004a9e0_33
#define s_144caf260_32 s_14004a9e0_33
#define s_144caf2b0_32 s_14004a9e0_33
#define s_144caf3a0_32 s_14004a9e0_33
#define s_144caf400_32 s_14004a9e0_33
#define s_144caf450_32 s_14004a9e0_33

#define FD_SLOTS_class_14671f6d0 FD_SLOTS_class_14671b070
struct class_14671f6d0_vtbl { FD_SLOTS_class_14671f6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f6d0_vtbl) == 40, "");
#define FD_SLOTS_class_14671f700 FD_SLOTS_class_14671b070
struct class_14671f700_vtbl { FD_SLOTS_class_14671f700 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f700_vtbl) == 40, "");
#define FD_SLOTS_class_14671f760 FD_SLOTS_class_14671b070
struct class_14671f760_vtbl { FD_SLOTS_class_14671f760 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f760_vtbl) == 40, "");
#define FD_FIELDS_class_14671f6d0 FD_FIELDS_class_14671b070 \
    uint8_t _pad_0x38[104];
struct class_14671f6d0 { union { struct class_14671f6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f6d0 
#ifdef __cplusplus
struct class_14671f6d0 * ctor(); struct class_14671f6d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f6d0) == 160, "");
#define FD_FIELDS_class_14671f700 FD_FIELDS_class_14671b070 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38[16]; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[3]; \
            uint64_t f0x4c_64; \
            uint8_t _pad_0x54[20]; \
            uint32_t f0x68_32; \
            uint16_t f0x6c_16; \
            uint8_t _pad_0x6e[2]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[12]; \
            uint64_t f0x88_64; \
            uint8_t _pad_0x90[8]; \
            uint64_t f0x98_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[27]; \
            uint32_t f0x53_32; \
        }; \
    };
struct class_14671f700 { union { struct class_14671f700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f700 
#ifdef __cplusplus
struct class_14671f700 * ctor(); struct class_14671f700 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f700) == 160, "");
#define FD_FIELDS_class_14671f760 FD_FIELDS_class_14671b070 \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64;
struct class_14671f760 { union { struct class_14671f760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f760 
#ifdef __cplusplus
struct class_14671f760 * ctor(); struct class_14671f760 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f760) == 80, "");

struct class_14659e650;
struct class_14671f6d0;
struct class_14671f700;
struct class_14671f760;

extern const uint8_t g_14671f6d0[];
extern const uint8_t g_14671f700[];
extern const uint8_t g_14671f760[];
extern uint64_t g_14abbcd10;
extern uint64_t g_14abbcd18;
extern uint64_t g_14abbcd20;
extern uint64_t g_14abbcd28;
extern uint64_t g_14abbcd30;
extern uint64_t g_14abbcd38;
extern uint64_t g_14abbcd40;
extern uint64_t g_14abbcd58;
extern uint64_t g_14abbcd60;
extern uint64_t g_14abbcd68;

struct class_14671f760 *sub_144caee60(void);
void sub_144caee90(uint64_t a1, struct class_14671f760 *a2);
uint64_t class_14671f760__vf1(void);
struct class_14659e650 *class_14671f760__vf2(void);
uint64_t class_14671f760__vf3(void);
uint64_t class_14671f760__vf4(void);
uint64_t class_14671f730__vf1(void);
struct class_14671f700 *sub_144caf0a0(void);
void sub_144caf0d0(uint64_t a1, struct class_14671f700 *a2);
uint64_t class_14671f700__vf1(void);
struct class_14659e650 *class_14671f700__vf2(void);
uint64_t class_14671f700__vf3(void);
uint64_t class_14671f700__vf4(void);
struct class_14671f6d0 *sub_144caf300(void);
void sub_144caf330(uint64_t a1, struct class_14671f6d0 *a2);
uint64_t class_14671f6d0__vf1(void);
struct class_14659e650 *class_14671f6d0__vf2(void);
uint64_t class_14671f6d0__vf3(void);
uint64_t class_14671f6d0__vf4(void);

#ifdef __cplusplus
}
#endif
