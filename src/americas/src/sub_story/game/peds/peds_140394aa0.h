#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#define s_140394c60_32 s_14000b5b0_33
#define s_140394cd0_32 s_140051d40_34

#define FD_SLOTS_class_1462095a0 FD_SLOTS_class_1462b03b0 \
    fn_t vf5; \
    fn_t vf6;
struct class_1462095a0_vtbl { FD_SLOTS_class_1462095a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462095a0_vtbl) == 56, "");
#define FD_SLOTS_class_14627d090 FD_SLOTS_class_1467149b0
struct class_14627d090_vtbl { FD_SLOTS_class_14627d090 } __attribute__((packed));
_Static_assert(sizeof(struct class_14627d090_vtbl) == 1384, "");
#define FD_FIELDS_class_1462095a0 FD_FIELDS_class_1462b03b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x290_64; \
            uint8_t _pad_0x298[4104]; \
            uint64_t f0x12a0_64; \
            uint8_t _pad_0x12a8[4104]; \
            uint64_t f0x22b0_64; \
            uint8_t _pad_0x22b8[4104]; \
            uint64_t f0x32c0_64; \
            uint8_t _pad_0x32c8[1032]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x290[4]; \
            uint32_t f0x294_32; \
            uint8_t _pad1_0x298[4108]; \
            uint32_t f0x12a4_32; \
            uint8_t _pad1_0x12a8[4108]; \
            uint32_t f0x22b4_32; \
        }; \
    };
struct class_1462095a0 { union { struct class_1462095a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462095a0 
#ifdef __cplusplus
struct class_1462095a0 * ctor(); struct class_1462095a0 * deleting_dtor(uint32_t a2); struct s_1400778c0_32 * vf6(struct s_14082a570_1 *a2, void *a3, uint8_t a4); uint64_t vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462095a0) == 14032, "");
#define FD_FIELDS_class_14627d090 FD_FIELDS_class_1467149b0
struct class_14627d090 { union { struct class_14627d090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14627d090 
#ifdef __cplusplus
int32_t vf77(); int32_t vf8(); int8_t vf163(struct s_1400189b0_35 *a2); int8_t vf164(void *a2, void *a3); struct class_14627d090 * ctor(); struct class_14627d090 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14627d090) == 1640, "");
struct s_140394ac0_0 {
    uint8_t _pad_0x0[520];
    uint16_t f0x208_16;
    uint8_t _pad_0x20a[130];
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394ac0_0) == 656, "");
#define s_140394c60_0 class_1467149b0

struct class_1462095a0;
struct class_14626b050;
struct class_14627d090;
struct class_1462a87e0;
#define s_140394c60_0 class_1467149b0
struct class_1467149b0;

extern uint32_t g_1477b1590;
extern uint32_t g_1477b15a0;
extern uint64_t g_1477b15b0;
extern uint8_t g_1477b15b8;
extern uint8_t g_147c742b0;
extern uint64_t g_14a951458;
extern uint64_t g_14ab7f9a0;

int8_t sub_140394aa0(void);
void sub_140394ac0(struct class_1462095a0 *a1);
int32_t sub_140394bf0(struct class_14627d090 *a1);
int8_t sub_140394c30(void *a1);
uint64_t sub_140394c50(void *a1);
int32_t sub_140394c60(struct s_140394c60_0 *a1);
void sub_140394d70(void);

#ifdef __cplusplus
}
#endif
