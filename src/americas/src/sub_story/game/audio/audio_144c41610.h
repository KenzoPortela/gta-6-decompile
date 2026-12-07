#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c416f0_0 s_140057af0_32
#define s_144c41740_32 s_140057af0_32
#define s_144c41dc0_32 s_144c41740_32
#define s_144c41d20_32 s_140108a20_32

#define FD_SLOTS_class_146708740 FD_SLOTS_class_1463cd890
struct class_146708740_vtbl { FD_SLOTS_class_146708740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146708740_vtbl) == 392, "");
#define FD_FIELDS_class_146708740 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint8_t _pad_0xa8[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64; \
        }; \
    };
struct class_146708740 { union { struct class_146708740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146708740 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(); int32_t vf16(); int32_t vf40(uint64_t a2, uint32_t a3); int32_t vf41(uint64_t a2, uint32_t a3); int32_t vf42(uint64_t a2, uint32_t a3); int32_t vf7(); int32_t vf8(); struct class_146708740 * deleting_dtor(uint32_t a2); void dtor(); void sub_144c41740(); void sub_144c41dc0(); void vf44(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146708740) == 176, "");
#define s_144c41740_0 class_146708740
#define s_144c41dc0_0 class_146708740

struct class_146708740;
struct s_140057af0_32;

extern const uint8_t g_146708740[];

struct class_146708740 *sub_144c41610(uint64_t a1);
struct class_146708740 *sub_144c41670(uint64_t a1, void *a2);
int32_t sub_144c416d0(struct s_144c416f0_0 *a1);
int32_t sub_144c416f0(struct s_144c416f0_0 *a1);

#ifdef __cplusplus
}
#endif
